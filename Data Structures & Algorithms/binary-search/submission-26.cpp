class Solution {
public:
  int search(vector<int> &nums, int target) {
    int r = nums.size() - 1;
    int l = 0;
    int index;

    while (r >= l) {
      index = ((r - l) / 2) + l;

      if (nums[index] == target) {
        return index;
      } else if (nums[index] < target) {
        l = index + 1;
      } else {
        r = index - 1;
      }
    }

    return -1;
  }
};