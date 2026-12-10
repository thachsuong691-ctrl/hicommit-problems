#include <stdio.h>

int main() {
  int k;
  long long tongtien = 0;
  scanf("%d", &k);
  
  if (k<=50) {
      tongtien = k*1678;
  }
  else if (k<=100) {
    tongtien = 50*1678 + (k-50)*1734;
  }
  else if (k<=200) {
    tongtien = 50*1678 + 50*1734 + (k-100)*2014;
  }
  else if (k<=300) {
    tongtien =50*1678 + 50*17341 + 100*2014 + (k-200)*2536;
  }
  else if (k<=400) {
    tongtien = 50*1678 + 50*1734 + 100*2014 + 100*2536 + (k-300)*2834;
  }
  else {
    tongtien = 50*1678 + 50*1734 + 100*2014 + 100*2536 + 100*2834 + (k-400)*2927LL;
  }
      
  printf("%lld", tongtien);
  
  return 0;
}