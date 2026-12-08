#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  string robotWithString(string s) {
    int n = s.size();
    vector<char> suffMin(n + 1, '{');

    for (int i = n - 1; i >= 0; i--)
      suffMin[i] = min(s[i], suffMin[i + 1]);

    stack<char> st;
    string ans = "";

    for (int i = 0; i < n; i++) {
      st.push(s[i]);

      while (!st.empty() && st.top() <= suffMin[i + 1]) {
        ans += st.top();
        st.pop();
      }
    }

    while (!st.empty()) {
      ans += st.top();
      st.pop();
    }

    return ans;
  }
};