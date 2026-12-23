#include <iostream>
using namespace std;

long long sum(long x) {
  long long s = 0;
  long d;

  for (d = 1; d <= x / d; d++)
    if (x % d == 0) {
      s += d;
      if (d != x / d)
        s += x / d;
    }
  return s;
}

int main() {
  int n, i, nr = 0;
  long x;

  cin >> n;
  for (i = 1; i <= n; i++) {
    cin >> x;
    if (sum(x) == x + 1)
      nr++;
  }

  cout << nr;
  return 0;
}
