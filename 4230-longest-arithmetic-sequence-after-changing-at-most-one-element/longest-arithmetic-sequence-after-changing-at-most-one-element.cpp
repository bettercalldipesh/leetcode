class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n - 1);

        for (int i = 0; i < n - 1; i++) {
            diff[i] = nums[i + 1] - nums[i];
        }

        int m = n - 1;

        vector<int> left(m, 1);
        vector<int> right(m, 1);

        // Consecutive equal differences from left
        for (int i = 1; i < m; i++) {

            if (diff[i] == diff[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        // Consecutive equal differences from right
        for (int i = m - 2; i >= 0; i--) {

            if (diff[i] == diff[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        // At least two elements can always form an AP
        int ans = 2;

        // Case 1: No replacement needed
        for (int i = 0; i < m; i++) {
            ans = max(ans, left[i] + 1);
        }

        // Case 2: Replace an endpoint
        for (int i = 0; i < m - 1; i++) {
            ans = max(ans, right[i + 1] + 2);
        }

        for (int i = 1; i < m; i++) {
            ans = max(ans, left[i - 1] + 2);
        }

        // Case 3: Replace an element in the middle
        for (int i = 0; i < m - 1; i++) {
            long long sum = (long long)diff[i] + diff[i + 1];
            // Common difference must be an integer
            if (sum % 2 != 0) {
                continue;
            }
            long long d = sum / 2;
            int l = 0;
            int r = 0;
            // Check left consecutive differences
            if (i > 0 && diff[i - 1] == d) {
                l = left[i - 1];
            }
            // Check right consecutive differences
            if (i + 2 < m && diff[i + 2] == d) {
                r = right[i + 2];
            }
            ans = max(ans, l + 2 + r + 1);
        }

        return ans;
    }
};