class Solution {
public:
  bool searchMatrix(vector<vector<int>> &matrix, int target) {
    int yl = 0;
    int yr = matrix.size() - 1;
    int i;

    while (yr >= yl) {
      i = ((yr - yl) / 2) + yl;
      if (matrix[i][0] > target) {
        yr = i - 1;
      } else if (matrix[i][0] < target &&
                 target > matrix[i][matrix[i].size() - 1]) {
        yl = i + 1;
      } else {
        int j;
        int xl = 0;
        int xr = matrix[i].size() - 1;
        while (xr >= xl) {
          j = ((xr - xl) / 2) + xl;
          if (matrix[i][j] < target) {
            xl = j + 1;
          } else if (matrix[i][j] > target) {
            xr = j - 1;
          } else {
            return true;
          }
        }
        return false;
      }
    }
    return false;
  }
};