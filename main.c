#include <stdio.h>

int main() {
  int k;
  long long tong_tien = 0;
  scanf("%d", &k);
  
  if (k<=50) {
      tong_tien = 1LL* k*1678LL;
  }
  else if (k<=100) {
    tong_tien = 50LL*1678 + (k-50)*1734LL;
  }
  else if (k<=200) {
    tong_tien = 50LL*1678 + 50LL*1734 + (k-100)*2014LL;
  }
  else if (k<=300) {
    tong_tien =50LL*1678 + 50LL*17341 + 100LL*2014 + (k-200)*2536LL;
  }
  else if (k<=400) {
    tong_tien = 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + (k-300)*2834;
  }
  else {
    tong_tien = 50LL*1678 + 50LL*1734 + 100LL*2014 + 100LL*2536 + 100LL*2834 + (k-400)*2927;
  }
      
  printf("%lld", tong_tien);
  
  return 0;
}