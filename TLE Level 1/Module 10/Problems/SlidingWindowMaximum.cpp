#include <bits/stdc++.h>
using namespace std;

vector<int> maxSlidingWindow(vector<int> &nums, int k) {
  // TLE: Time Limit Exceeded -> Brute Force Approach
  //   int n = nums.size();
  //   vector<int> ans;

  //   for (int i = 0; i <= n - k; i++) {
  //     int mx = INT_MIN;

  //     for (int j = i; j < i + k; j++) {
  //       mx = max(mx, nums[j]);
  //     }

  //     ans.push_back(mx);
  //   }

  //   return ans;

  // Optimized Approach: Using Deque
  deque<int> dq;
  vector<int> ans;

  for (int i = 0; i < nums.size(); i++) {
    if (!dq.empty() && dq.front() == i - k)
      dq.pop_front();

    while (!dq.empty() && nums[dq.back()] < nums[i])
      dq.pop_back();

    dq.push_back(i);

    if (i >= k - 1)
      ans.push_back(nums[dq.front()]);
  }
  return ans;
}

// TC -> O(n)
// SC -> O(k)

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}