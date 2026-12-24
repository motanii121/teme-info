#include <algorithm>
#include <iostream>
using namespace std;
int main() {
  int n, x, v[25], k = 0;
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> x;
    if (x % 11111 == 0)
      v[k++] = x;
  }
  sort(v, v + k);
  for (int i = 0; i < k; i++)
    cout << v[i] << " ";
  return 0;
}
