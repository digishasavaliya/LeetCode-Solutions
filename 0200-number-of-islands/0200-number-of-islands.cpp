
class Solution {
private:
    void dfs(int row, int col, vector<vector<char>>& grid)
    {
        int m = grid.size();
        int n = grid[0].size();

        // Boundary and water condition
        if(row < 0 || col < 0 || row >= m || col >= n ||
           grid[row][col] == '0')
        {
            return;
        }

        // Mark visited
        grid[row][col] = '0';

        // Explore 4 directions
        dfs(row - 1, col, grid); // Up
        dfs(row + 1, col, grid); // Down
        dfs(row, col - 1, grid); // Left
        dfs(row, col + 1, grid); // Right
    }

public:
    int numIslands(vector<vector<char>>& grid)
    {
        int m = grid.size();
        int n = grid[0].size();

        int count = 0;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(grid[i][j] == '1')
                {
                    count++;
                    dfs(i, j, grid);
                }
            }
        }

        return count;
    }
};
