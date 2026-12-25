
class Solution {
public:
    vector<int> luckyNumbers(vector<vector<int>>& matrix) {

        int r = matrix.size();
        int c = matrix[0].size();

        vector<int> ans;

        for(int i = 0; i < r; i++) {

            int mini = matrix[i][0];
            int col = 0;

            // Find minimum in row
            for(int j = 1; j < c; j++) {

                if(matrix[i][j] < mini) {
                    mini = matrix[i][j];
                    col = j;
                }
            }

            // Check maximum in column
            bool flag = true;

            for(int k = 0; k < r; k++) {

                if(matrix[k][col] > mini) {
                    flag = false;
                    break;
                }
            }

            if(flag) {
                ans.push_back(mini);
            }
        }

        return ans;
    }
};

