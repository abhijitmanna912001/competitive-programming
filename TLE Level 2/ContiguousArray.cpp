#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int findMaxLength(vector<int> &nums) {
    int n = nums.size();
    vector<int> prefixSum(n + 1, 0);

    for (int i = 1; i <= n; i++) {
      int val = nums[i - 1] == 1 ? 1 : -1;
      prefixSum[i] = prefixSum[i - 1] + val;
    }

    unordered_map<int, int> mp;
    int maxLen = 0;

    for (int i = 0; i <= n; i++) {
      if (mp.find(prefixSum[i]) != mp.end()) {
        maxLen = max(maxLen, i - mp[prefixSum[i]]);
      } else
        mp[prefixSum[i]] = i;
    }
    return maxLen;

    // TC: O(n)
    // SC: O(n)
  }
};