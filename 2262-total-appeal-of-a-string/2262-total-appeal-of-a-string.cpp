class Solution {
public:
    long long appealSum(string s) {

        long long ans = 0;
        long long total = 0;

        vector<int> last(26, -1);

        for(int i = 0; i < s.size(); i++) {

            int index = s[i] - 'a';

            total += i - last[index];

            ans += total;

            last[index] = i;
        }

        return ans;
    }
};