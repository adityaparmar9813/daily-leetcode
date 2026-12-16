class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int ans = 1, prevKeep = 0, keep = 1, changed = 1;
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            bool ordered = nums[i] >= nums[i - 1];
            int nextChanged = ordered ? changed + 1 : 2;

            if (i >= 2 && nums[i] >= nums[i - 2]) {
                nextChanged = max(nextChanged, prevKeep + 2);
            }

            ans = max({ans, keep + 1, nextChanged});
            prevKeep = keep;
            keep = ordered ? keep + 1 : 1;
            changed = nextChanged;
        }

        return ans;
    }
};

// Time Complexity : O(n)
// Space Complexity : O(1)