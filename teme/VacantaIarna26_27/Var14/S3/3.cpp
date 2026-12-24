// vector de frecventa
#include <iostream>
using namespace std;
int main() {
  int n, c, f[10] = {0};
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> c;
    f[c]++;
  }
  for (int i = 0; i <= 9; i++)
    for (int j = 0; j < f[i]; j++)
      cout << i << " ";
  return 0;
}
