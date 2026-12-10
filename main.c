#include <stdio.h>

int main() {
  int k;
  long long  tong_tien = 0;
  scanf("%lld", &k);
  
  if (k<=50) {
      tong_tien = k*1678;
  }
  else if (k<=100) {
    tong_tien = 50*1678+(k-50)*1734;
  }
  else if (k<=200) {
    tong_tien = 50*1678+50*1734+(k-100)*2014;
  }
  else if (k<=300) {
    tong_tien =50*1678+50*17341+100*2014+(k-200)*2536;
  }
  else if (k<=400) {
    tong_tien = 50*1678+50*1734+100*2014+100*2536+(k-300)*2834;
  }
  else {
    tong_tien = 50*1678+50*1734+100*2014+100*2536+100*2834*(k-400)*2927;
  }
      
  printf("%lld", tong_tien);
  
  return 0;
}