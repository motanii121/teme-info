#include <iostream>
using namespace std;
int main() {
  int x, c[10], n = 0, a[10][10];
  cin >> x;
  while (x > 0) {
    c[n++] = x % 10;
    x /= 10;
  }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      a[i][j] = c[j];
      cout << a[i][j] << " ";
    }
    cout << '\n';
  }
  return 0;
}
