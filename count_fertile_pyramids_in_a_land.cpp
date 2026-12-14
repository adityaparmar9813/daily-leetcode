class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        
        vector<vector<int>> pre(n, vector<int>(m, -1));
        vector<vector<int>> suf(n, vector<int>(m, m));
        for (int i = 0; i < n; i++) {
            int lastZero = -1;
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) lastZero = j;
                pre[i][j] = lastZero;
            }
            lastZero = m;
            for (int j = m - 1; j >= 0; j--) {
                if (grid[i][j] == 0) lastZero = j;
                suf[i][j] = lastZero;
            }
        }
        vector<vector<int>> mat(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                mat[i][j] = min(j - pre[i][j], suf[i][j] - j);
            }
        }
        
        int ans = 0;
        for (int j = 0; j < m; j++) {
            int h = 0;
            for (int i = 0; i < n; i++) {
                h = min(mat[i][j], h + 1);
                if (h > 1) ans += h - 1;
            }
            h = 0;
            for (int i = n - 1; i >= 0; i--) {
                h = min(mat[i][j], h + 1);
                if (h > 1) ans += h - 1;
            }
        }
        return ans;
    }
};

// Time Complexity : O(n * m)
// Space Complexity : O(n * m)