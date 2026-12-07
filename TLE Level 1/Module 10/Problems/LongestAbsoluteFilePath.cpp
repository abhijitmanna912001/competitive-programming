#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
  int lengthLongestPath(string input) {
    stack<int> st;
    int ans = 0;

    stringstream ss(input);
    string line;

    while (getline(ss, line)) {
      int depth = 0;

      while (depth < line.size() && line[depth] == '\t')
        depth++;

      string name = line.substr(depth);

      while (st.size() > depth)
        st.pop();

      int currLen = name.size();

      if (!st.empty())
        currLen += st.top() + 1;

      if (name.find('.') != string::npos)
        ans = max(ans, currLen);

      else
        st.push(currLen);
    }
    return ans;
  }
};
