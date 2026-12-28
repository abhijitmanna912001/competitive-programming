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

long long baseToDecimal(string s, int base) {
  long long res = 0;

  for (char c : s) {
    int val;
    if (isdigit(c))
      val = c - '0';
    else
      val = c - 'A' + 10;

    res = res * base + val;
  }
  return res;

  //   TC -> O(n)
  //   SC -> O(1)
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cout << "Hello, World" << endl;

  return 0;
}