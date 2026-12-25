#include <stdio.h>
#include <stdlib.h>
#include "strhex.h"
/*FILE TEST*/
int main(){
	const char *text = "Abcnmd";
	size_t size = sizeof(text);
	hex_dmp(text,size);
	return 0;
}
