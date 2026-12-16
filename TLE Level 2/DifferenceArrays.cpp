#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  vector<long long> arr(n);
  for (int i = 0; i < n; i++)
    cin >> arr[i];

  vector<long long> diff(n + 1, 0);

  diff[0] = arr[0];
  for (int i = 1; i < n; i++)
    diff[i] = arr[i] - arr[i - 1];

  while (q--) {
    int L, R;
    long long val;
    cin >> L >> R >> val;

    L--;
    R--;

    diff[L] += val;
    diff[R + 1] -= val;
  }

  arr[0] = diff[0];
  for (int i = 1; i < n; i++)
    arr[i] = arr[i - 1] + diff[i];

  for (int i = 0; i < n; i++)
    cout << arr[i] << " ";

  return 0;

  //   TC : O(N + Q)
  //   SC : O(N)
}

// TC : O(N * Q)
// SC : O(N)