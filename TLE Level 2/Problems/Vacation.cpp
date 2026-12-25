#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  cin >> n >> m;

  vector<vector<int>> pref(n + 1, vector<int>(m + 1, 0));

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      int x;
      cin >> x;

      pref[i][j] =
          pref[i - 1][j] + pref[i][j - 1] - pref[i - 1][j - 1] + (x == 0);
    }
  }

  int q;
  cin >> q;

  while (q--) {
    int ai, bi, ci, di;
    cin >> ai >> bi >> ci >> di;

    int zeros = pref[ci][di] - pref[ai - 1][di] - pref[ci][bi - 1] +
                pref[ai - 1][bi - 1];

    cout << (zeros > 0 ? 0 : 1) << "\n";
  }

  return 0;
}