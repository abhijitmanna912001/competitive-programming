#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;
  vector<int> a(n);
  for (int &x : a)
    cin >> x;

  vector<int> prefixSum(n + 1, 0);
  for (int i = 1; i <= n; i++)
    prefixSum[i] = prefixSum[i - 1] + a[i - 1];

  int q;
  cin >> q;

  while (q--) {
    int sum = 0;
    int l, r;
    cin >> l >> r;

    // Brute Force Method
    // for (int i = l; i <= r; i++)
    //   sum += a[i];

    sum = prefixSum[r] - prefixSum[l - 1];
    cout << sum << '\n';
  }

  return 0;

  // Optimal Approach
  // Time Complexity = O(Q + N);
  // Space Complexity = O(N)   

  // Brute Force Approach
  // Time Complexity = O(N * Q)
  // Space Complexity = O(N)
}