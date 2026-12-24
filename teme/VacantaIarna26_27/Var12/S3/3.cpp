// interclasare prin comparare la fiecare pas din cele doua fisiere
#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream f1("NR1.TXT"), f2("NR2.TXT");
  long long x, y;
  bool ok1 = bool(f1 >> x), ok2 = bool(f2 >> y);
  while (ok1 && ok2) {
    if (x < y) {
      if (x % 5 == 0)
        cout << x << " ";
      ok1 = bool(f1 >> x);
    } else if (y < x) {
      if (y % 5 == 0)
        cout << y << " ";
      ok2 = bool(f2 >> y);
    } else {
      ok1 = bool(f1 >> x);
      ok2 = bool(f2 >> y);
    }
  }
  while (ok1) {
    if (x % 5 == 0)
      cout << x << " ";
    ok1 = bool(f1 >> x);
  }
  while (ok2) {
    if (y % 5 == 0)
      cout << y << " ";
    ok2 = bool(f2 >> y);
  }
  return 0;
}
