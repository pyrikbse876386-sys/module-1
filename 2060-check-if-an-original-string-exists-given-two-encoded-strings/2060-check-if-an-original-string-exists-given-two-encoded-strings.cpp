
class Solution {
public:

    unordered_map<string, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {

        int n = s1.size();
        int m = s2.size();

        if (i == n && j == m) {
            return diff == 0;
        }

        string key = to_string(i) + "," +
                     to_string(j) + "," +
                     to_string(diff);

        if (dp.count(key)) {
            return dp[key];
        }

        // Process numbers in s1
        if (i < n && isdigit(s1[i])) {

            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {

                num = num * 10 + (s1[k] - '0');

                if (solve(s1, s2, k + 1, j, diff + num)) {
                    return dp[key] = true;
                }
            }
        }

        // Process numbers in s2
        if (j < m && isdigit(s2[j])) {

            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {

                num = num * 10 + (s2[k] - '0');

                if (solve(s1, s2, i, k + 1, diff - num)) {
                    return dp[key] = true;
                }
            }
        }

        // Extra characters in s1
        if (diff > 0) {

            if (j < m && !isdigit(s2[j])) {

                if (solve(s1, s2, i, j + 1, diff - 1)) {
                    return dp[key] = true;
                }
            }
        }

        // Extra characters in s2
        else if (diff < 0) {

            if (i < n && !isdigit(s1[i])) {

                if (solve(s1, s2, i + 1, j, diff + 1)) {
                    return dp[key] = true;
                }
            }
        }

        // Both characters must match
        else {

            if (i < n && j < m &&
                !isdigit(s1[i]) &&
                !isdigit(s2[j]) &&
                s1[i] == s2[j]) {

                if (solve(s1, s2, i + 1, j + 1, 0)) {
                    return dp[key] = true;
                }
            }
        }

        return dp[key] = false;
    }

    bool possiblyEquals(string s1, string s2) {

        return solve(s1, s2, 0, 0, 0);
    }
};
