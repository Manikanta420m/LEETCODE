class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1) {
                    helper(land, i, j, ans);
                }
            }
        }

        return ans;
    }

private:
    void helper(vector<vector<int>>& land, int row, int col,
                vector<vector<int>>& ans) {

        int maxRow = row;
        int maxCol = col;

        while (maxRow + 1 < land.size() &&
               land[maxRow + 1][col] == 1) {
            maxRow++;
        }

        while (maxCol + 1 < land[0].size() &&
               land[row][maxCol + 1] == 1) {
            maxCol++;
        }

        for (int i = row; i <= maxRow; i++) {
            for (int j = col; j <= maxCol; j++) {
                land[i][j] = 0;
            }
        }

        ans.push_back({row, col, maxRow, maxCol});
    }
};