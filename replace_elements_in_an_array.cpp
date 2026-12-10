class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> final;

        for (auto& op : operations | views::reverse) {
            auto it = final.find(op[1]);
            int end = it == final.end() ? op[1] : it->second;
            final[op[0]] = end;
        }

        for (int& x : nums) {
            if (auto it = final.find(x); it != final.end()) {
                x = it->second;
            }
        }
        
        return nums;
    }
};

// Time Complexity : O(n ^ 2)
// Space Complexity : O(n)