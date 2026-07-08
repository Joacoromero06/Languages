#include <stdio.h>

int main(){
	char* p = (char*)0x41;
	char* p_equivalente = (char*)'A';
	printf("%c",*p );
	printf("%c", *p_equivalente);
	return 0;
}

