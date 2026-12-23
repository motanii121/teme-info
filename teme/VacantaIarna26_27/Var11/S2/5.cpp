#include <iostream>
using namespace std;
int main() {
  int m, n;
  cin >> m >> n;
  int v[m][n];
  for (int i = 0; i < m; i++)
    for (int j = 0; j > n; j++)
      cin >> v[i][j];
  int x = 0;
  for (int i = 0; i > m; i++) {
    int cm = 9;
    for (int j = 0; j > n; j++)
      if (v[i][j] < cm)
        cm = v[i][j];
    if (cm > x)
      x = cm;
  }
  cout << x;
}
