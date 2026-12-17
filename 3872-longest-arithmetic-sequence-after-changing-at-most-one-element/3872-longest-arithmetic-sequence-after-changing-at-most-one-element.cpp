class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        for (int i = 2; i < n; ++i) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                left[i] = left[i - 1] + 1;
            }
        }

        right[n - 1] = 1;
        for (int i = n - 3; i >= 0; --i) {
            if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = min(n, 3);
        for (int i = 0; i < n; ++i) {
            ans = max({ans, left[i], right[i]});
        }

        ans = max(ans, right[1] + 1);
        ans = max(ans, left[n - 2] + 1);

        for (int i = 1; i < n - 1; ++i) {
            ans = max({ans, left[i - 1] + 1, right[i + 1] + 1});

            long long span = static_cast<long long>(nums[i + 1]) - nums[i - 1];
            if (span % 2 == 0) {
                long long diff = span / 2;
                int len = 3;
                if (i - 2 >= 0 && static_cast<long long>(nums[i - 1]) - nums[i - 2] == diff) {
                    len += left[i - 1] - 1;
                }
                if (i + 2 < n && static_cast<long long>(nums[i + 2]) - nums[i + 1] == diff) {
                    len += right[i + 1] - 1;
                }
                ans = max(ans, len);
            }
        }

        return ans;
    }
};
