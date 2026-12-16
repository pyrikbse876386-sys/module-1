class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 1);
        vector<int> right(n, 1);

        // Prefix: longest non-decreasing subarray
        // ending at index i
        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Suffix: longest non-decreasing subarray
        // starting at index i
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] <= nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 1;

        // Without replacement
        for (int i = 0; i < n; i++) {
            ans = max(ans, left[i]);
        }

        // Try replacing each element
        for (int i = 0; i < n; i++) {

            int l = (i > 0) ? left[i - 1] : 0;
            int r = (i < n - 1) ? right[i + 1] : 0;

            // Can we connect left and right?
            if (i > 0 && i < n - 1 &&
                nums[i - 1] <= nums[i + 1]) {

                ans = max(ans, l + r + 1);
            }
            else {
                ans = max(ans, max(l, r) + 1);
            }
        }

        return min(ans, n);
    }
};