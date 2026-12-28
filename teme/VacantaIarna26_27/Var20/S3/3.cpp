void nule(int a[], int n) {
  int k = 0;
  for (int i = 0; i < n; i++)
    if (a[i] != 0) {
      int aux = a[i];
      a[i] = a[k];
      a[k] = aux;
      k++;
    }
}
