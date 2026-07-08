#include <stdio.h>

int main(){
  int x = 10;

  int y = ++x + x++;
  x = 10;
  int z = x++ + ++x;

  printf("y = %04d x = %04d\n z = %04d\n", y, x, z);
  return 0;
}
