class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long total = reduce(nums.begin(), nums.end(), 0LL), left = 0, best = LLONG_MAX;
        for (int i = 0; i < n; ++i) {
            left += nums[i];
            long long diff = abs(left / (i + 1) - (total - left) / max(n - i - 1, 1));  
            if (diff < best) {
                best = diff;
                ans = i;
            }
        }
        return ans;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)