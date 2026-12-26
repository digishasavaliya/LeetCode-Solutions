
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int fresh = 0;
        queue<pair<int,int>> q;

        
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 2) {
                    q.push({i,j});
                }
                else if(grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        int delrow[] = {-1, 1, 0, 0};
        int delcol[] = {0, 0, -1, 1};

        int minutes = 0;

        while(!q.empty() && fresh > 0) {

            int size = q.size();

            for(int i = 0; i < size; i++) {

                int r = q.front().first;
                int c = q.front().second;
                q.pop();

                for(int k = 0; k < 4; k++) {

                    int nr = r + delrow[k];
                    int nc = c + delcol[k];

                    if(nr >= 0 && nc >= 0 &&
                       nr < n && nc < m &&
                       grid[nr][nc] == 1) {

                        grid[nr][nc] = 2;
                        fresh--;

                        q.push({nr,nc});
                    }
                }
            }

            minutes++;
        }

        if(fresh > 0) {
            return -1;
        }

        return minutes;
    }
};
