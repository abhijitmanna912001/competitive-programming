#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  vector<long long> arr(n);
  for (long long &x : arr)
    cin >> x;

  vector<long long> freq(n, 0);

  long long prefixSum = 0;
  long long ans = 0;

  freq[0] = 1;
  for (int i = 0; i < n; i++) {
    prefixSum += arr[i];
    long long rem = ((prefixSum % n) + n) % n;

    ans += freq[rem];
    freq[rem]++;
  }

  cout << ans << endl;

  return 0;
}