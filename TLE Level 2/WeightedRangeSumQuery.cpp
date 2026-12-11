#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  vector<long long> a(n + 1);
  vector<long long> prefix_sum(n + 1, 0);
  vector<long long> weight_prefix_sum(n + 1, 0);

  for (long long i = 1; i <= n; i++) {
    cin >> a[i];
    prefix_sum[i] = prefix_sum[i - 1] + a[i];
    weight_prefix_sum[i] = weight_prefix_sum[i - 1] + a[i] * i;
  }

  while (q--) {
    int l, r;
    cin >> l >> r;

    long long sum = weight_prefix_sum[r] - weight_prefix_sum[l - 1] -
                    (l - 1) * (prefix_sum[r] - prefix_sum[l - 1]);
    cout << sum << '\n';
  }

  // Time Complexity = O(Q)
  // Space Complexity = O(N)

  return 0;
}