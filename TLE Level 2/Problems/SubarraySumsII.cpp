#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  long long x;
  cin >> n >> x;

  vector<long long> arr(n);
  for (long long &a : arr)
    cin >> a;

  map<long long, long long> mp;
  long long prefixSum = 0, ans = 0;

  mp[0] = 1;
  for (int i = 0; i < n; i++) {
    prefixSum += arr[i];
    long long required = prefixSum - x;
    if (mp.find(required) != mp.end())
      ans += mp[required];
    mp[prefixSum]++;
  }

  cout << ans << endl;

  return 0;
}