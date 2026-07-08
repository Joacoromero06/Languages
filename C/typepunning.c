#include <stdio.h>

int main(){

  int v = 15;
  printf("v = %08x\n", v);
  
  unsigned char* p = (unsigned char *) &v;
  p[0] = 0x11;
  *(p+1) = 0x22;

  printf("v = %08x\n", v);

  return 0;
}
