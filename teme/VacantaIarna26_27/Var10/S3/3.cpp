int prim(int x) {
    if (x < 2) return 0;
    for (int d = 2; d * d <= x; d++)
        if (x % d == 0) return 0;
    return 1;
}

void sub(int n, int &a, int &b) {
    a = 0;
    b = 0;
    for (int i = n - 1; i >= 2 && b == 0; i--) {
        if (prim(i)) {
            if (a == 0)
                a = i;
            else
                b = i;
        }
    }
}