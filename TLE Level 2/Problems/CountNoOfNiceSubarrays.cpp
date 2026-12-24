#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int numberOfSubarrays(vector<int> &nums, int k) {
    unordered_map<int, int> mp;

    int prefixSum = 0, ans = 0;

    mp[0] = 1;
    for (int i = 0; i < nums.size(); i++) {
      prefixSum += nums[i] % 2;

      int required = prefixSum - k;

      if (mp.find(required) != mp.end())
        ans += mp[required];

      mp[prefixSum]++;
    }
    return ans;
  }
};