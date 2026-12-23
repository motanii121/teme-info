#include <iostream>
using namespace std;
int main() {
  int n, p = 1, k;
  cin >> n >> k;
  while (n > 0 && k > 0) {
    int c = n % 10;
    if (c % 2 == 1)
      p *= c;
    n /= 10;
    k--;
  }
  cout << p;
}
