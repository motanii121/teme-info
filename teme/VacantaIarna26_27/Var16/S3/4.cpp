// vector de frecventa
#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream fin("numere.txt");
  int x, f[10] = {0};
  while (fin >> x) {
    if (x == 0)
      f[0]++;
    while (x > 0) {
      f[x % 10]++;
      x /= 10;
    }
  }
  for (int i = 9; i >= 0; i--)
    for (int j = 0; j < f[i]; j++)
      cout << i;
  return 0;
}
