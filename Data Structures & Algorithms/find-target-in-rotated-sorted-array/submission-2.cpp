class Solution {
public:
  int search(vector<int> &nums, int target) {
    int l = 0;
    int r = nums.size() - 1;
    int i = 0;

    while (r >= l) {
      i = ((r - l) / 2) + l;

      if (nums[i] < nums[r]) {
        r = i;
      } else {
        l = i + 1;
      }
    }

    if (target >= nums[i] && target <= nums.back()) {
      l = i;
      r = nums.size() - 1;
    } else {
      l = 0;
      r = i - 1;
    }

    while (r >= l) {
      i = ((r - l) / 2) + l;

      if (nums[i] > target) {
        r = i - 1;
      } else if (nums[i] < target) {
        l = i + 1;
      } else {
        return i;
      }
    }

    return -1;
  }
};