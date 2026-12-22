
#include <bits/stdc++.h>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<pair<long long, long long>> queries = {
      {50, 500}, {500, 1000}, {50, 1000}};

  long long addValue = 2;

  // Step 1: Collect important coordinates
  vector<long long> coords;

  for (auto [l, r] : queries) {
    coords.push_back(l);
    coords.push_back(r + 1);
  }

  // Step 2: Sort and remove duplicates
  sort(coords.begin(), coords.end());

  coords.erase(unique(coords.begin(), coords.end()), coords.end());

  // Step 3: Create difference array
  vector<long long> diff(coords.size(), 0);

  for (auto [l, r] : queries) {
    int left = lower_bound(coords.begin(), coords.end(), l) - coords.begin();

    int right =
        lower_bound(coords.begin(), coords.end(), r + 1) - coords.begin();

    diff[left] += addValue;
    diff[right] -= addValue;
  }

  // Step 4: Calculate prefix sum in-place
  for (int i = 1; i < diff.size(); i++) {
    diff[i] += diff[i - 1];
  }

  for (auto x : diff) {
    cout << x << " ";
  }

  return 0;

  //   TC -> O(N log N)
  //   SC -> O(N)
}
