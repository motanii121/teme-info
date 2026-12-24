#include <iostream>
using namespace std;
int nrDiv(int x) {
  int c = 0;
  for (int d = 1; d * d <= x; d++)
    if (x % d == 0) {
      c++;
      if (d * d != x)
        c++;
    }
  return c;
}
int main() {
  int n, maxD = 0, rez = 1;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    int d = nrDiv(i);
    if (d > maxD) {
      maxD = d;
      rez = i;
    }
  }
  cout << rez;
  return 0;
}
