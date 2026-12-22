
class Solution {
public:
    int minDeletion(string s, int k) {
        
        int freq[26] = {0};

        // Count frequency of each character
        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++;
        }

        vector<int> v;

        // Store frequencies in vector
        for(int i = 0; i < 26; i++) {
            if(freq[i] > 0) {
                v.push_back(freq[i]);
            }
        }

        // If distinct characters are already <= k
        if(v.size() <= k) {
            return 0;
        }

        // Sort frequencies in increasing order
        sort(v.begin(), v.end());

        int ans = 0;

        // Delete the least frequent characters
        int remove = v.size() - k;

        for(int i = 0; i < remove; i++) {
            ans += v[i];
        }

        return ans;
    }
};
