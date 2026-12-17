#include <stdio.h>
int main() {
    int d, m, y;
    scanf("%d %d %d", &d, &m, &y);
  if (y <= 0) {
    printf("INVALID\n"); }
    else if (m < 1 || m > 12) {
        printf("INVALID\n"); }
    else if (d < 1) {
        printf("INVALID\n"); }
    else if (m == 2) {
        if (y % 400 == 0 || (y % 4 == 0 && y % 100 != 0)) {
            if (d <= 29) {
                printf("VALID\n");
            }
            else {
                printf("INVALID\n");
            }
        }
        else {
            if (d <= 28) {
                printf("VALID\n");
            }
            else {
                printf("INVALID\n");
            }
        }
    }
    else if (m == 4 || m == 6 || m == 9 || m == 11) {
        if (d <= 30) {
            printf("VALID\n");
        }
        else {
            printf("INVALID\n");
        }
    }
    else {
        if (d <= 31) {
            printf("VALID\n");
        }
        else {
            printf("INVALID\n");
        }
    }
  return 0;
}