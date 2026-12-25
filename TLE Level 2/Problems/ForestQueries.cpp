#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  vector<string> grid(n);
  for (string &s : grid)
    cin >> s;

  vector<vector<int>> prefix(n + 1, vector<int>(n + 1, 0));

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++) {
      int tree = (grid[i - 1][j - 1] == '*');
      prefix[i][j] =
          prefix[i - 1][j] + prefix[i][j - 1] - prefix[i - 1][j - 1] + tree;
    }
  }

  while (q--) {
    int y1, x1, y2, x2;
    cin >> y1 >> x1 >> y2 >> x2;

    int ans = prefix[y2][x2] - prefix[y1 - 1][x2] - prefix[y2][x1 - 1] +
              prefix[y1 - 1][x1 - 1];
    cout << ans << '\n';
  }

  return 0;
}