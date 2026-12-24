#include <fstream>
#include <iostream>
using namespace std;
int main() {
  ifstream fin("BAC.TXT");
  int x, k = 0, pare = 0;
  while (fin >> x) {
    cout << x << " ";
    k++;
    if (k % 5 == 0)
      cout << '\n';
    int s = 0, aux = x;
    while (aux > 0) {
      s += aux % 10;
      aux /= 10;
    }
    if (s % 2 == 0)
      pare++;
  }
  if (k % 5 != 0)
    cout << '\n';
  cout << pare;
  return 0;
}
