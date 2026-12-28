#include <iostream>
using namespace std;
int main() {
  int n, a[25][25];
  cin >> n;
  for (int i = 1; i <= n; i++)
    for (int j = 1; j <= n; j++)
      if (i % 2 == 1)
        a[i][j] = i + j;
      else {
        int m = a[i - 1][j];
        if (j > 1 && a[i - 1][j - 1] < m)
          m = a[i - 1][j - 1];
        if (j < n && a[i - 1][j + 1] < m)
          m = a[i - 1][j + 1];
        a[i][j] = m;
      }
  for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= n; j++)
      cout << a[i][j] << " ";
    cout << '\n';
  }
  return 0;
}
