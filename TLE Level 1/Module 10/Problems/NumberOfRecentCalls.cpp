#include <bits/stdc++.h>
using namespace std;

class RecentCounter {
  queue<int> q;

public:
  RecentCounter() {}

  int ping(int t) {
    q.push(t);

    while (!q.empty() && q.front() < t - 3000)
      q.pop();
    return (int)q.size();
  }
};

// TC -> O(n);
// SC -> O(n);

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}