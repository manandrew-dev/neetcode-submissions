class Solution {
public:
  bool searchMatrix(vector<vector<int>> &matrix, int target) {
    int yl = 0;
    int yr = matrix.size() - 1;

    while (yr >= yl) {
      int i = ((yr - yl) / 2) + yl;
      if (matrix[i].front() > target) {
        yr = i - 1;
      } else if (target > matrix[i].back()) {
        yl = i + 1;
      } else {
        int xl = 0;
        int xr = matrix[i].size() - 1;
        while (xr >= xl) {
          int j = ((xr - xl) / 2) + xl;
          if (target < matrix[i][j]) {
            xr = j - 1;
          } else if (target > matrix[i][j]) {
            xl = j + 1;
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