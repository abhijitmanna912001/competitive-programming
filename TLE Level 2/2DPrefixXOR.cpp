#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m;
  cin >> n >> m;

  vector<vector<int>> grid(n, vector<int>(m));
  for (int i = 0; i < n; i++)
    for (int j = 0; j < m; j++)
      cin >> grid[i][j];

  vector<vector<long long>> prefix_xor(n + 1, vector<long long>(m + 1));

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++)
      prefix_xor[i][j] = prefix_xor[i - 1][j] ^ prefix_xor[i][j - 1] ^
                         prefix_xor[i - 1][j - 1] ^ grid[i - 1][j - 1];
  }

  int q;
  cin >> q;

  while (q--) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    long long xor_val = prefix_xor[x2][y2] ^ prefix_xor[x1 - 1][y2] ^
                        prefix_xor[x2][y1 - 1] ^ prefix_xor[x1 - 1][y1 - 1];
    cout << xor_val << '\n';

    // TC -> O(N^2 + Q)
    // SC -> O(N^2)
  }

  return 0;
}