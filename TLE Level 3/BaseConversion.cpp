#include <bits/stdc++.h>
using namespace std;

string decimalToBase(long long n, int base) {
  if (n == 0)
    return "0";

  string digits = "0123456789ABCDEF";
  string res = "";

  while (n > 0) {
    int rem = n % base;
    res.push_back(digits[rem]);
    n /= base;
  }

  reverse(res.begin(), res.end());
  return res;

//   TC -> O(log base(n))
//   SC -> O(log base(n))
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}