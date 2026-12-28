int count(float a[], int n) {
  float s = 0;
  for (int i = 0; i < n; i++)
    s += a[i];
  float med = s / n;
  int c = 0;
  for (int i = 0; i < n; i++)
    if (a[i] >= med)
      c++;
  return c;
}
