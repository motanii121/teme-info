#include <iostream>
using namespace std;
int main() {
  int a, b, k = 0, n, c;
  cin >> a >> b;
  for (int i = a; i <= b; i++) {
    n = i;
    c = 0;
    while (n > 0) {
      if (n % 2 == 1)
        c++;
      n /= 10;
    }
    if (c > 0)
      k++;
  }
  cout << k;
  return 0;
}
