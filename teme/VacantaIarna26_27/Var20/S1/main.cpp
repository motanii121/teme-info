#include <iostream>
using namespace std;
int main() {
  int n, a, b, m = 0;
  cin >> n;
  a = n % 10;
  while (n > 9) {
    n /= 10;
    b = n % 10;
    if (a > b)
      m = m * 10 + b;
    a = b;
  }
  cout << m;
  return 0;
}
