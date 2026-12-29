class Solution {
public:
  int search(vector<int> &nums, int target) {
    int l = 0;
    int r = nums.size() - 1;

    while (r >= l) {
      int i = ((r - l) / 2) + l;
      if (nums[i] < target) {
        l = i + 1;
      } else if (nums[i] > target) {
        r = i - 1;
      } else {
        return i;
      }
    }

    return -1;
  }
};