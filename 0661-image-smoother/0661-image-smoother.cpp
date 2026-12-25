
class Solution {
public:
    vector<vector<int>> imageSmoother(vector<vector<int>>& img) {

        int r = img.size();
        int c = img[0].size();

        vector<vector<int>> ans(r, vector<int>(c, 0));

        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++) {

                int sum = 0;
                int count = 0;

                for(int x = i-1; x <= i+1; x++) {
                    for(int y = j-1; y <= j+1; y++) {

                        if(x >= 0 && x < r &&
                           y >= 0 && y < c) {

                            sum += img[x][y];
                            count++;
                        }
                    }
                }

                ans[i][j] = sum / count;
            }
        }

        return ans;
    }
};
