#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream fin("numere.txt");
  int n, prim, x, poz = 1;
  fin >> n >> prim;
  for (int i = 1; i < n; i++) {
    fin >> x;
    if (x < prim)
      poz++;
  }
  cout << poz;
  return 0;
}
