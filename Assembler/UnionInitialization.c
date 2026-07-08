#include <stdio.h>

typedef struct {
  enum {INT_PAIR, CHAR_PAIR} type;
  union{
    struct { int x; int y; } intPair;
    char charPair[2];
  }as;
} UnionPair;
int main(){
  UnionPair x;
}
