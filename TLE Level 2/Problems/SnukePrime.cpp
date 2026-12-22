#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  ll N, C;
  cin >> N >> C;

  vector<tuple<ll, ll, ll>> services;
  vector<ll> coords;

  for (int i = 0; i < N; i++) {
    ll a, b, c;
    cin >> a >> b >> c;

    services.push_back({a, b, c});

    coords.push_back(a);
    coords.push_back(b + 1);
  }

  sort(coords.begin(), coords.end());
  coords.erase(unique(coords.begin(), coords.end()), coords.end());

  int M = coords.size();
  vector<ll> diff(M, 0);

  for (auto [a, b, c] : services) {
    int L = lower_bound(coords.begin(), coords.end(), a) - coords.begin();
    int R = lower_bound(coords.begin(), coords.end(), b + 1) - coords.begin();

    diff[L] += c;
    diff[R] -= c;
  }

  ll ans = 0, currentCost = 0;
  for (int i = 0; i < M - 1; i++) {
    currentCost += diff[i];

    ll days = coords[i + 1] - coords[i];
    ans += min(currentCost, C) * days;
  }

  cout << ans << '\n';

  return 0;
}