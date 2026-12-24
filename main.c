#include <stdio.h>

int main() {
  int n,i = 1;
  int dem = 0;
  scanf("%d",&n);
  while (i<n) {
    if (n % i == 0) {
      dem = 1;
      break;
    }
    i++;
  }
  if (n > 1 && dem == 0)
    printf("YES");
  else
    printf("NO");
  return 0;
}