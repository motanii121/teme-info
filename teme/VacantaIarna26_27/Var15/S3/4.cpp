#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream fin("BAC.IN");
  int x, p1 = -1, p2 = -1;
  while (fin >> x) {
    if (x % 2 == 1) {
      p1 = p2;
      p2 = x;
    }
  }
  if (p1 != -1)
    cout << p1 << " " << p2;
  else
    cout << "Numere insuficiente";
  return 0;
}
