#include <fstream>
using namespace std;
void P(long long &n, int c) {
  long long m = 0, p = 1;
  while (n > 0) {
    if (n % 10 != c) {
      m += (n % 10) * p;
      p *= 10;
    }
    n /= 10;
  }
  n = m;
}
int main() {
  ifstream fin("BAC.IN");
  ofstream fout("BAC.OUT");
  long long x;
  while (fin >> x) {
    for (int c = 1; c <= 9; c += 2)
      P(x, c);
    if (x > 0)
      fout << x << " ";
  }
  return 0;
}
