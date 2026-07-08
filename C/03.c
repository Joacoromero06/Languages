#include <stdio.h>

void mostrar_cadena(char* s) {
	if (s) { // skipcon C00H
		printf("%c", (*s));
		s++; // load Ptr, Add One, Store Ptr
		mostrar_cadena(s);
	}
	else return; // halt
}

char* cadena_global = "abc";
int main(){
	mostrar_cadena( (*cadena_global) );
}

