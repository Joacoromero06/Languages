#include "mostrar_cadena.h"

void mostrar_cadena(char* s){
  if (s==null) 
    return;
  printf("%c", *s);
  mostar_cadena(s+1);
}
