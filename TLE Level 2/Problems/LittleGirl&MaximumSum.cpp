#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  vector<long long> arr(n);
  vector<long long> diff(n + 2, 0);

  for (long long &x : arr)
    cin >> x;

  while (q--) {
    int l, r;
    cin >> l >> r;

    diff[l]++;
    diff[r + 1]--;
  }

  vector<long long> freq(n);
  long long sum = 0;

  for (int i = 1; i <= n; i++) {
    sum += diff[i];
    freq[i - 1] = sum;
  }

  sort(arr.rbegin(), arr.rend());
  sort(freq.rbegin(), freq.rend());

  long long ans = 0;

  for (int i = 0; i < n; i++)
    ans += arr[i] * freq[i];

  cout << ans << '\n';

  return 0;
}