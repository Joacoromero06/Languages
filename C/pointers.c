#include <stdio.h>

int main(){
  printf("%lu\n", sizeof(int));
  printf("%lu\n", sizeof(float));

  float v = 0;
  int* p = (int*)&v;

  printf("int pointer of a float value = %f\n", *p);
  printf("float value %08x\n", v);

  printf("\n\nzerooing\n");
  *p = 16*16*16*16*16*16*16;
  printf("float value = %f\n", v);
  printf("int value   = %d\n", *p);

  return 0;
}
