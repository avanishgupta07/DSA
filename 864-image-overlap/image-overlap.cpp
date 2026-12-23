
class Solution {
public:
    int largestOverlap(vector<vector<int>>& img1, vector<vector<int>>& img2) {

        int n = img1.size();

        vector<pair<int, int>> a, b;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (img1[i][j] == 1)
                    a.push_back({i, j});

                if (img2[i][j] == 1)
                    b.push_back({i, j});
            }
        }

        unordered_map<int, int> freq;

        int ans = 0;
        for (auto [r1, c1] : a) {
            for (auto [r2, c2] : b) {

                int dr = r2 - r1;
                int dc = c2 - c1;
                int key = (dr + n) * (2 * n) + (dc + n);

                freq[key]++;

                ans = max(ans, freq[key]);
            }
        }

        return ans;
    }
};
