class Solution {
private:
  long int timeSpent(vector<int> &piles, int k) {
    long int h = 0;
    for (int i = 0; i < piles.size(); i++) {
      h += (piles[i] + k - 1) / k;
    }
    return h;
  }

public:
  int minEatingSpeed(vector<int> &piles, int h) {
    int l = 1;
    int r = *max_element(piles.begin(), piles.end());
    int k = 0;

    while (r >= l) {
      int i = ((r - l) / 2) + l;

      if (timeSpent(piles, i) > h) {
        l = i + 1;
      } else {
        k = i;
        r = i - 1;
      }
    }
    return k;
  }
};