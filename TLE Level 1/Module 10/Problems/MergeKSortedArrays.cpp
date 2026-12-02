#include <bits/stdc++.h>
using namespace std;

vector<int> mergeArrays(vector<vector<int>> &mat) {
  //   Brute Force Approach
  //   TC -> O(N * M * log(N * M))
  //   SC -> O(N * M)

  //   vector<int> ans;

  //   int n = mat.size();
  //   int m = mat[0].size();

  //   for (int i = 0; i < n; i++) {
  //     for (int j = 0; j < m; j++)
  //       ans.push_back(mat[i][j]);
  //   }

  //   sort(ans.begin(), ans.end());
  //   return ans;

  //   Optimal Approach
  //   Priority Queue Approach
  //   TC -> O(N * M * log(N))
  //   SC -> O(N)

  int n = mat.size();

  priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>,
                 greater<pair<int, pair<int, int>>>>
      pq;

  vector<int> ans;

  for (int i = 0; i < n; i++)
    pq.push({mat[i][0], {i, 0}});

  while (!pq.empty()) {
    auto top = pq.top();
    pq.pop();

    int val = top.first;
    int row = top.second.first;
    int col = top.second.second;

    ans.push_back(val);

    if (col + 1 < mat[row].size())
      pq.push({mat[row][col + 1], {row, col + 1}});
  }
  return ans;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}