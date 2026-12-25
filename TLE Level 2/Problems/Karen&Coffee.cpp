#include <bits/stdc++.h>
using namespace std;

const int MAX_TEMP = 200000;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, k, q;
  cin >> n >> k >> q;

  vector<int> diff(MAX_TEMP + 2, 0);

  for (int i = 0; i < n; i++) {
    int l, r;
    cin >> l >> r;

    diff[l]++;
    diff[r + 1]--;
  }

  vector<int> good(MAX_TEMP + 1, 0);
  int coverage = 0;

  for (int i = 1; i <= MAX_TEMP; i++) {
    coverage += diff[i];

    if (coverage >= k)
      good[i] = 1;
  }

  vector<int> prefixGood(MAX_TEMP + 1, 0);
  for (int i = 1; i <= MAX_TEMP; i++)
    prefixGood[i] = prefixGood[i - 1] + good[i];

  while (q--) {
    int a, b;
    cin >> a >> b;

    cout << prefixGood[b] - prefixGood[a - 1] << '\n';
  }

  return 0;
}