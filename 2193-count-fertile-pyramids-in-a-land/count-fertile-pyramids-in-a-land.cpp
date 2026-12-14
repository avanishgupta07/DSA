
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        
        int m = grid.size();
        int n = grid[0].size();

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 0)
                    continue;

                for (int dir : {1, -1}) {

                    int h = 1;

                    while (true) {

                        int row = i + dir * h;
                        int left = j - h;
                        int right = j + h;

                        if (row < 0 || row >= m ||
                            left < 0 || right >= n)
                            break;

                        bool valid = true;

                        for (int k = left; k <= right; k++) {

                            if (grid[row][k] == 0) {
                                valid = false;
                                break;
                            }
                        }

                        if (!valid)
                            break;

                        ans++;
                        h++;
                    }
                }
            }
        }

        return ans;
    }
};
