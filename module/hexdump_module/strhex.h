#ifndef STRHEX_H
#define STRHEX_H
#include <stdlib.h>
#include <stdio.h>
void hex_dmp(const char *data, size_t size){
	char ascii[17]={0};
	ascii[16]='\0';
	unsigned int count = 0;
	for (int i = 0; i < size; i++){
		printf("%02X",((unsigned char*)data)[i]);
		count += 1;
		if (((unsigned char*)data)[i] >= ' ' && ((unsigned char*)data)[i] <= '~'){
			ascii[i % 16] = ((unsigned char*)data)[i]; 
		} else{
			ascii[i % 16] = '.';
		}
		if (count == size){
			printf("\t| %s\n",data);
		}
	
	}
}

#endif
