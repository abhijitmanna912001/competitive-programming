#include <bits/stdc++.h>
using namespace std;

int getLSSB(int n) {
  int bit = 1;
  while ((n & bit) == 0)
    bit <<= 1;
  return bit;
}

// Alternate implementation using GCC built-in function
int getLSSBBuiltin(int n) {
  int lssbIdx = __builtin_ctz(n);
  int lssbValue = 1 << lssbIdx;
  return lssbValue;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}