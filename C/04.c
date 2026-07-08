#include <stdio.h>

void mostrar_cadena(char* s) {
	if (*s) { // skipcond C00H
		printf("%c", (*s));

		char AC = (*s) + 1; // Add one
		s = AC; // Store
		mostrar_cadena(s); // Jump MOSTRAR_CADENA
	}
	else return; // halt
}

p_cadena = "abc"; // a = 65D => 66D ~ 44H. Luego s apunta a 44H

int main() {
	mostrar_cadena(p_cadena);	
	return 0;
}
