#include <iostream>
using namespace std;
int main() {
  int x, y;
  cin >> x >> y;
  if (x > y)
    swap(x, y);
  if (x % 2 == 0)
    x++;
  while (x <= y) {
    cout << '*';
    x += 2;
  }
  return 0;
}
