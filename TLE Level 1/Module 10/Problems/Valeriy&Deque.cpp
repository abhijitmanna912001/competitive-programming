#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, q;
  cin >> n >> q;

  deque<ll> dq;
  for (int i = 0; i < n; i++) {
    ll x;
    cin >> x;
    dq.push_back(x);
  }

  vector<pair<ll, ll>> ops(n);

  for (int i = 1; i < n; i++) {
    ll A = dq.front();
    dq.pop_front();

    ll B = dq.front();
    dq.pop_front();

    ops[i] = {A, B};

    if (A > B) {
      dq.push_front(A);
      dq.push_back(B);
    } else {
      dq.push_front(B);
      dq.push_back(A);
    }
  }

  vector<ll> cycle;

  for (int i = 1; i < n; i++)
    cycle.push_back(dq[i]);

  while (q--) {
    ll m;
    cin >> m;

    if (m < n)
      cout << ops[m].first << " " << ops[m].second << "\n";
    else {
      ll A = dq.front();
      ll idx = (m - n) % (n - 1);
      ll B = cycle[idx];

      cout << A << " " << B << "\n";
    }
  }

  return 0;
}