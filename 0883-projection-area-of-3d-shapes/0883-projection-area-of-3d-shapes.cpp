
class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {

        int n = grid.size();

        int top = 0;
        int front = 0;
        int side = 0;

        // Top view
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                if(grid[i][j] > 0) {
                    top++;
                }
            }
        }

        // Front view: maximum of each row
        for(int i = 0; i < n; i++) {

            int maxi = 0;

            for(int j = 0; j < n; j++) {
                maxi = max(maxi, grid[i][j]);
            }

            front += maxi;
        }

        // Side view: maximum of each column
        for(int j = 0; j < n; j++) {

            int maxi = 0;

            for(int i = 0; i < n; i++) {
                maxi = max(maxi, grid[i][j]);
            }

            side += maxi;
        }

        return top + front + side;
    }
};
