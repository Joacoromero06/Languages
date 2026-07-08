#include <stdio.h>

void mostrar_cadena(char* s){
	while (*s) {
		printf("%c", (*s) );
		s++;
	}
}

char* cadena_global = "abc";
int main() {
	mostrar_cadena(cadena_global);
	return 0;
}

