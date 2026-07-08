#include <stdio.h>
#include <stdalign.h>

struct Data {
  int v1;
  char c;
  int v2;
};
int main(){
  printf("sizeof struct Data %lu\n", sizeof(struct Data));
  printf("aligof struct Data %zu\n", alignof(struct Data));

  int v1;
  struct Data data = {1, 'a', 0};
  int v2;

  printf("direccion v1  : %p\n", (void*)&v1);
  printf("direccion data: %p\n", (void*)&data);
  printf("direccion v2  : %p\n", (void*)&v2);

  printf("sizeof data variable = %lu\n", sizeof(data));
  return 0;
}

