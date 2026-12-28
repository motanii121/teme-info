// interclasare fara stocare
#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream f1("nr1.txt"), f2("nr2.txt");
  int n, m, i = 0, j = 0, x, y;
  f1 >> n;
  f2 >> m;
  if (i < n)
    f1 >> x;
  if (j < m)
    f2 >> y;
  while (i < n && j < m) {
    if (x < y) {
      cout << x << " ";
      i++;
      if (i < n)
        f1 >> x;
    } else if (y < x) {
      cout << y << " ";
      j++;
      if (j < m)
        f2 >> y;
    } else {
      cout << x << " ";
      i++;
      j++;
      if (i < n)
        f1 >> x;
      if (j < m)
        f2 >> y;
    }
  }
  while (i < n) {
    cout << x << " ";
    i++;
    if (i < n)
      f1 >> x;
  }
  while (j < m) {
    cout << y << " ";
    j++;
    if (j < m)
      f2 >> y;
  }
  return 0;
}
