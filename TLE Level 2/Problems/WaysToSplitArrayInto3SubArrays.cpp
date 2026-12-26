#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int waysToSplit(vector<int> &nums) {
    int n = nums.size();

    vector<long long> prefixSum(n + 1, 0);
    for (int i = 1; i <= n; i++)
      prefixSum[i] = prefixSum[i - 1] + nums[i - 1];

    int totalSum = prefixSum[n];
    long long ans = 0;

    const int MOD = 1e9 + 7;

    for (int i = 1; i <= n - 2; i++) {
      long long minMid = 2LL * prefixSum[i];
      long long maxMid = (totalSum + prefixSum[i]) / 2;

      auto left =
          lower_bound(prefixSum.begin() + i + 1, prefixSum.begin() + n, minMid);

      auto right =
          upper_bound(prefixSum.begin() + i + 1, prefixSum.begin() + n, maxMid);

      if (left < right)
        ans = (ans + (right - left)) % MOD;
    }
    return ans;
  }
};