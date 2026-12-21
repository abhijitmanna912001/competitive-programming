#include <bits/stdc++.h>
using namespace std;

struct Query {
  int l, r;
  long long val;
};

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, m, k;
  cin >> n >> m >> k;

  vector<long long> diff(n + 2, 0);

  long long prev = 0;

  for (int i = 1; i <= n; i++) {
    long long x;
    cin >> x;

    diff[i] = x - prev;
    prev = x;
  }

  vector<Query> queries(m + 1);

  for (int i = 1; i <= m; i++)
    cin >> queries[i].l >> queries[i].r >> queries[i].val;

  vector<long long> opDiff(m + 2, 0);

  for (int i = 0; i < k; i++) {
    int x, y;
    cin >> x >> y;

    opDiff[x]++;
    opDiff[y + 1]--;
  }

  for (int i = 1; i <= m; i++)
    opDiff[i] += opDiff[i - 1];

  for (int i = 1; i <= m; i++) {
    long long times = opDiff[i];
    long long total = times * queries[i].val;
    diff[queries[i].l] += total;
    diff[queries[i].r + 1] -= total;
  }

  long long sum = 0;

  for (int i = 1; i <= n; i++) {
    sum += diff[i];
    cout << sum << " ";
  }

  cout << '\n';

  return 0;
}

// TC -> O(n + m + k)
// SC -> O(n + m)