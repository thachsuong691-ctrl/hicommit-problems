#include <stdio.h>
int main() {
    int n, dem = 0;
    scanf("%d", &n);
    if (n == 0) {
        dem = 1; }
    else {
        while (n > 0) {
            dem++;
            n = n / 10; }
    }
    printf("%d\n", dem);
  return 0;
}