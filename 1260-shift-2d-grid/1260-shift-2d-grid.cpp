
class Solution {
public:
    vector<vector<int>> shiftGrid(vector<vector<int>>& grid, int k) {

        int r = grid.size();
        int c = grid[0].size();

        vector<int> v;

        // Convert 2D into 1D
        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++) {
                v.push_back(grid[i][j]);
            }
        }

        int n = v.size();
        k = k % n;

        vector<vector<int>> ans(r, vector<int>(c));

        // Shift elements
        for(int i = 0; i < n; i++) {

            int newIndex = (i+k)%n;

            ans[newIndex/c][newIndex%c] = v[i];
        }

        return ans;
    }
};
