// tinem minte maximul si il scriem la fieacare numar la care ajungem si
// verificam inate, e eficient finda e linia si are o singura variabila ce se
// schimba
#include <fstream>
#include <iostream>
using namespace std;

int main() {
  ifstream f("numere.txt");
  int n, i, x, maxim = -10000;

  f >> n;
  for (i = 1; i <= n; i++) {
    f >> x;
    if (x > maxim)
      maxim = x;
    cout << maxim << " ";
  }

  f.close();
  return 0;
}
