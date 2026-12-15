class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();
        vector<vector<int>> ans;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (land[r][c]) { 
                    int r2 = r, c2 = c;

                    for (; r2 < rows && land[r2][c]; r2++) {
                        for (c2 = c; c2 < cols && land[r2][c2]; c2++) {
                            land[r2][c2] = 0;
                        }
                    }
                    
                    ans.push_back({r, c, r2 - 1, c2 - 1});
                }
            }
        }

        return ans;
    }
};

// Time Complexity: O(m * n)
// Space Complexity: O(1)