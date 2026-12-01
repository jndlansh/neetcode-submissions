class Solution {
public:
    vector<vector<char>>ans;
    int n, m;
    int dir[4][2] = {{-1, 0}, {1, 0}, {0, 1}, {0, -1}};
    int numIslands(vector<vector<char>>& grid) {
        n = grid.size();
        m = grid[0].size();
        int islands = 0;

        for(int i=0; i<n; i++) {
            for(int j=0; j<m; j++) {
                if(grid[i][j] == '1') {
                    dfs(grid, i, j);
                    islands++;
                }
            }
        }
        return islands;
    }
    void dfs(vector<vector<char>>& grid, int r, int c) {
        if(r<0 || r>=n || c<0 || c>=m || grid[r][c]!='1') {
            return;
        }
        grid[r][c] = '0';

        for(int i=0; i<4; i++) {
            int nr = r+dir[i][0];
            int nc = c+dir[i][1];
            dfs(grid, nr, nc);
        }
    }
};
