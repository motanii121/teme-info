#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream fin("numere.txt");
  int k, x, poz = 1;
  bool gasit = false;
  cin >> k;
  while (fin >> x) {
    if (x > k)
      poz++;
    if (x == k)
      gasit = true;
  }
  if (gasit)
    cout << poz;
  else
    cout << "nu exista";
  return 0;
}
