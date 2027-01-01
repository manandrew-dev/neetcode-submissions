class TimeMap {
private:
  unordered_map<string, vector<pair<int, string>>> map;

public:
  TimeMap() {}

  void set(string key, string value, int timestamp) {
    map[key].push_back({timestamp, value});
  }

  string get(string key, int timestamp) {
    if (!map.contains(key)) {
      return "";
    }

    int l = 0;
    int r = map[key].size() - 1;
    int i = 0;

    while (r >= l) {
      i = ((r - l) / 2) + l;

      if (map[key][i].first < timestamp) {
        l = i + 1;
      } else if (map[key][i].first > timestamp) {
        r = i - 1;
      } else {
        return map[key][i].second;
      }
    }

    l = 0;
    r = map[key].size() - 1;
    int k = -1;

    while (r >= l) {
      i = ((r - l) / 2) + l;

      if (map[key][i].first < timestamp) {
        k = i;
        l = i + 1;
      } else {
        r = i - 1;
      }
    }

    return k == -1 ? "" : map[key][k].second;
  }
};