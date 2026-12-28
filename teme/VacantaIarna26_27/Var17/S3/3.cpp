int interval(int a[], int n) {
  int st = a[0], dr = a[n - 1];
  if (st > dr) {
    int aux = st;
    st = dr;
    dr = aux;
  }
  int c = 0;
  for (int i = 0; i < n; i++)
    if (a[i] >= st && a[i] <= dr)
      c++;
  return c;
}
