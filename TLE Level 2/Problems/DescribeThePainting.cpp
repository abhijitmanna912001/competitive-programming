#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  vector<vector<long long>> splitPainting(vector<vector<int>> &segments) {
    map<int, long long> diff;

    for (auto &segment : segments) {
      diff[segment[0]] += segment[2];
      diff[segment[1]] -= segment[2];
    }

    long long prev = 0, currColor = 0;
    vector<vector<long long>> ans;

    for (auto &[position, change] : diff) {
      if (currColor != 0)
        ans.push_back({prev, position, currColor});

      currColor += change;
      prev = position;
    }
    return ans;
  }
};