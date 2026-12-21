#include <iostream>
using namespace std;

int main() {
    int n, p, a[20][20], k = 0;
    cin >> n >> p;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            a[i][j] = (2 * k) * (2 * k);
            k++;
        }
    }
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < p; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}