class Solution {
public:
  int search(vector<int> &nums, int target) {
    int index = (nums.size() - 1) / 2;
    int max = nums.size() - 1;
    int min = 0;

    while (max >= min) {
      if (nums[index] == target) {
        return index;
      } else if (nums[index] < target) {
        min = index + 1;
        index = ((max - min) / 2) + min;
      } else {
        max = index - 1;
        index = ((max - min) / 2) + min;
      }
    }

    return -1;
  }
};