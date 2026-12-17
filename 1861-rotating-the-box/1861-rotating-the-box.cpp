class Solution {
public:
    vector<vector<char>> rotateTheBox(vector<vector<char>>& grid) {
        int n = grid.size(),m = grid[0].size();
        for (int r = 0; r < n; r++) {
            int p = 0;
            for (int c = 0; c < m; c++) {
                if (grid[r][c] == '.') {
                    swap(grid[r][c], grid[r][p]);
                    p++;
                } else if (grid[r][c] == '*')
                    p = c + 1;
            }
        }
        
        vector<vector<char>> ans(m, vector<char>(n));
        for (int r = 0; r < n; r++)
            for (int c = 0; c < m; c++)
                ans[c][n - 1 - r] = grid[r][c];
                
        return ans;
    }
};