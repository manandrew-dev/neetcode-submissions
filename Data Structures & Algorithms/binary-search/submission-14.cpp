class Solution {
 public:
  int search(vector<int>& nums, int target) {
    int mid = nums.size()/2;
    int left = 0;
    int right = nums.size()-1;
    int val;
    while (left<=right){
      val = nums[mid];
      if (val==target){
        return mid;
      }else if (val<target){
        left = mid +1;
        mid = left + ((mid-left)/2);
      }else{
        right = mid -1;
        mid = left + ((right-left)/2);
      }
    }
    return -1;
  }
};