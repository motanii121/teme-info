#include <iostream>
using namespace std;
int main() {
  int x, a[7][7] = {0};
  cin >> x;
  for (int k = 1; k <= 5; k++) {
    int c = x % 10;
    x /= 10;
    for (int j = k + 1; j <= 6; j++)
      a[k][j] = a[j][k] = c;
  }
  for (int i = 1; i <= 6; i++) {
    for (int j = 1; j <= 6; j++)
      cout << a[i][j] << " ";
    cout << '\n';
  }
  return 0;
}
