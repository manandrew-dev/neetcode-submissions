class Solution {
public:
  int findMin(vector<int> &nums) {
    int l = 0;
    int r = nums.size() - 1;
    int i = 0;
    while (l <= r) {
      i = ((r - l) / 2) + l;

      if (nums[i] < nums[r]) {
        r = i;
      } else {
        l = i + 1;
      }
    }

    return nums[i];
  }
};