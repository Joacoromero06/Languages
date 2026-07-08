#include <stdio.h>

char* cadena = "abc";
void mostrar_cadena(char*);

int main(){
	mostrar_cadena(cadena);
	return 0;
}
void mostrar_cadena(char* s){
	while( (*s) ){
		printf("%c", (*s));
		s++;
	}
}
