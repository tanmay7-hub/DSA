class Solution {
public:
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dir = {
            {-1, 0}, {0, 1}, {1, 0}, {0, -1}
        };

    
        vector<int> bits = {1, 2, 4, 8};
        vector<int> opposite = {4, 8, 1, 2};

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        queue<pair<int, int>> q;

   
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                for (int d = 0; d < 4; d++) {
                    int ni = i + dir[d][0];
                    int nj = j + dir[d][1];

                 
                    if (ni < 0 || nj < 0 || ni >= n || nj >= m) {
                        if (grid[i][j] & bits[d]) {
                            if (dist[i][j] > 1) {
                                dist[i][j] = 1;
                                q.push({i, j});
                            }
                        }
                    }
                }
            }
        }

        int tr = target[0];
        int tc = target[1];

        while (!q.empty()) {
            auto [i, j] = q.front();
            q.pop();

            if (i == tr && j == tc)
                return dist[i][j];

            for (int d = 0; d < 4; d++) {
                int ni = i + dir[d][0];
                int nj = j + dir[d][1];

                if (ni < 0 || nj < 0 || ni >= n || nj >= m)
                    continue;

              
                if (!(grid[i][j] & bits[d]))
                    continue;

                if (!(grid[ni][nj] & opposite[d]))
                    continue;

                if (dist[ni][nj] > dist[i][j] + 1) {
                    dist[ni][nj] = dist[i][j] + 1;
                    q.push({ni, nj});
                }
            }
        }

        return -1;
    }
};