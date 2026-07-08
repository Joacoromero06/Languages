#include <stdio.h>

int main() {

	char* s = (char*)66;
	char* s_equivalente = (char*)0x44; // en C la direcciones estan protegidas
					   // el SO tiene direcciones validas y de procesos y servicios
					   // en MARIE toda direccion 12 bits es valida
	printf("%c", (*s));
	printf("%c", (*s_equivalente));
	
	return 0;
}

