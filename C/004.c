#include <stdio.h>

void mostrar_cadena(char* s) {
	if (*s) {
		printf("%c", *s);
		s = (*s)++; // Add one, Store ptr
		mostrar_cadena(s);
	}
	else return; // halt

}

char* p_cadena = "abc";
int main(){
	mostrar_cadena(p_cadena);	
	return 0;
}
