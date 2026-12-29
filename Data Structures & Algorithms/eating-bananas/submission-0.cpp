class Solution {
private:
  int hoursSpent(vector<int> &piles, int k) {
    int h = 0;
    for (int i = 0; i < piles.size(); i++) {
      h += (piles[i] + k - 1) / k;
    }
    return h;
  }

public:
  int minEatingSpeed(vector<int> &piles, int h) {
    int l = 1;
    int r = *max_element(piles.begin(), piles.end());

    while (r >= l) {
      int i = ((r - l) / 2) + l;

      if (hoursSpent(piles, i) > h) {
        l = i + 1;
      } else if (hoursSpent(piles, i) <= h) {
        if (i == 1 || hoursSpent(piles, i - 1) > h) {
          return i;
        } else {
          r = i - 1;
        }
      }
    }
    return -1;
  }
};