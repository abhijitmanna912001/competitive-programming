#include <bits/stdc++.h>
using namespace std;

int findMaximizedCapital(int k, int w, vector<int> &profits,
                         vector<int> &capital) {
  int n = profits.size();

  priority_queue<pair<int, int>, vector<pair<int, int>>,
                 greater<pair<int, int>>>
      minHeap;

  priority_queue<int> maxHeap;

  for (int i = 0; i < n; i++)
    minHeap.push({capital[i], profits[i]});

  for (int i = 0; i < k; i++) {
    while (!minHeap.empty() && minHeap.top().first <= w) {
      maxHeap.push(minHeap.top().second);
      minHeap.pop();
    }

    if (maxHeap.empty())
      break;

    w += maxHeap.top();
    maxHeap.pop();
  }
  return w;
}

// TC -> O(n log n + k log n)
// SC -> O(n)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}