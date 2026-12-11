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

  vector<vector<long long>> prefixSum(n + 1, vector<long long>(m + 1));

  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= m; j++) {
      prefixSum[i][j] = grid[i - 1][j - 1];
      prefixSum[i][j] += prefixSum[i - 1][j];
      prefixSum[i][j] += prefixSum[i][j - 1];
      prefixSum[i][j] -= prefixSum[i - 1][j - 1];
    }
  }

  int q;
  cin >> q;

  while (q--) {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;

    // Brute Force

    // long long sum = 0;
    // for (int i = x1; i <= x2; i++)
    //   for (int j = y1; j <= y2; j++)
    //     sum += grid[i][j];

    long long sum = prefixSum[x2][y2] - prefixSum[x1 - 1][y2] -
                    prefixSum[x2][y1 - 1] + prefixSum[x1 - 1][y1 - 1];

    cout << sum << '\n';

    // Time Complexity = O(Q + N * M)
    // Space Complexity = O(N * M)
  }

  //   Time Complexity = O(N * M * Q)
  //   Space Complexity = O(N * M)

  return 0;
}