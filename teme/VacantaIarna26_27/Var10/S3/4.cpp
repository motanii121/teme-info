#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream f("PRODUSE.TXT");
    long long s[10000] = {0};
    int tip, cant, pret;
    while (f >> tip >> cant >> pret) {
        s[tip] += cant * pret;
    }
    f.close();
    for (int i = 0; i < 10000; i++) {
        if (s[i] > 0) {
            cout << i << " " << s[i] << endl;
        }
    }
    return 0;
}

//vector de sume, complexitate liniara