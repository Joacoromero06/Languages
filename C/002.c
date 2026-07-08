#include <stdio.h>

void mostrar_cadena(char*s) {
	if (*s) { // Skipcond 0xC00
		printf("%d", (*s)); // Output
		s++; // Load ptr, Add one, Store ptr
		mostrar_cadena(s);
	}
	else return; // halt
}

char* p_cadena = "abc"; // cadena, DEC 65 / a 
			// DEC 66 / b 
			// DEC 67 / c
			// DEC 00 / '\0'
int main() {
	mostrar_cadena(p_cadena[0]); // Load cadena
				  // Store ptr
				  // ptr[0] == *ptr
	return 0;
}
