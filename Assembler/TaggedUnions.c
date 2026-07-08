#include <stdio.h>

typedef struct {
  enum {VAL_DOUBLE, VAL_STRING, VAL_PAIR} type;
  union {
    double num;
    char string[4];
    int pair[2];
  } as;
} TagUnion ;

int main(){
  TagUnion var {VAL_DOUBLE, .as.num=23.32};
} 
