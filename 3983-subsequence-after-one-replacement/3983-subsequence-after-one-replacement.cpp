
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();
        int m = t.size();

        if (n > m) return false;

        // Step 1: Check if s is already a subsequence of t
        int j = 0;

        for (int i = 0; i < m && j < n; i++) {
            if (s[j] == t[i]) {
                j++;
            }
        }

        if (j == n) return true;

        // Step 2: Calculate earliest matching positions
        vector<int> left(n, -1);

        j = 0;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) break;

            left[i] = j;
            j++;
        }

        // Step 3: Calculate latest matching positions
        vector<int> right(n, -1);

        j = m - 1;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) break;

            right[i] = j;
            j--;
        }

        // Step 4: Try replacing each character
        for (int i = 0; i < n; i++) {

            int prefix = (i == 0) ? -1 : left[i - 1];

            int suffix = (i == n - 1) ? m : right[i + 1];

            if (prefix != -1 || i == 0) {
                if (suffix != -1 || i == n - 1) {

                    if (prefix + 1 < suffix) {
                        return true;
                    }
                }
            }
        }

        return false;
    }
};

