#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vector<long long> v(n);
  for (long long &x : v)
    cin >> x;

  vector<long long> sortedArr = v;
  sort(sortedArr.begin(), sortedArr.end());

  vector<long long> prefixSum(n + 1, 0);
  for (int i = 1; i <= n; i++)
    prefixSum[i] = prefixSum[i - 1] + v[i - 1];

  vector<long long> sortedPrefixSum(n + 1, 0);
  for (int i = 1; i <= n; i++)
    sortedPrefixSum[i] = sortedPrefixSum[i - 1] + sortedArr[i - 1];

  int m;
  cin >> m;

  while (m--) {
    int type, l, r;
    cin >> type >> l >> r;

    if (type == 1)
      cout << prefixSum[r] - prefixSum[l - 1] << endl;
    else
      cout << sortedPrefixSum[r] - sortedPrefixSum[l - 1] << endl;
  }
  return 0;
}