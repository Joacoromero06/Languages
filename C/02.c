#include <stdio.h>

void mostrar_cadena(char* s){
	if ( (*s) == 0 )
		return; // halt
	else {
		printf("%c", (*s) );
		s++;
		mostrar_cadena(s);
	}
}

char* p_cadena = "abc"; // es una cadena en RAM
			// p_cadena es la direccion donde empieza "abc"

int main(){
	mostrar_cadena(p_cadena);
	return 0;
}
