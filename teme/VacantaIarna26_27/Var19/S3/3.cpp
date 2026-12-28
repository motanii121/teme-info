void aranjare(float a[], int n) {
  int i = 0, j = n - 1;
  while (i < j) {
    while (i < j && a[i] < 0)
      i++;
    while (i < j && a[j] > 0)
      j--;
    if (i < j) {
      float aux = a[i];
      a[i] = a[j];
      a[j] = aux;
    }
  }
}
