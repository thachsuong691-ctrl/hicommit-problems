#include <stdio.h>

int main() {
  int m, n, i = 1, j;
  scanf("%d%d", &m, &n);
  while (i <= m) {
    j=1;
    while (j <= n) {
      printf("*");
      j=j+1;
    }
    printf("\n");
    i=i + 1;
  }
  return 0;
}