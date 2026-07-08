#include <stdio.h>
#include <stdalign.h>
#include <stdint.h>

int main(){
  printf("%lu\n", sizeof(int));
  printf("%zu\n", alignof(int));

  int v1;
  //char c;
  int v2;

  printf("%p\n", (void*)&v1);
  printf("%p\n", (void*)&v2);
  intptr_t diff = (intptr_t)&v1 - (intptr_t)&v2;
  printf("byte difference = %ld\n", diff);
  return 0;
}
