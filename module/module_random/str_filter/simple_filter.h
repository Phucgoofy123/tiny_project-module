#ifndef SAFE_STR_SIMPLE
#define SAFE_STR_SIMPLE
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
/* Safe string filter make by phuc773 (In github.com) */
/* Replace 'o' to '\0' for better result (strict filter) */
/* Report bug nad solution to Phucgoofy123 (In GitHub) */
void simple_filter(char *data, size_t buf){
	if (buf==0||data==NULL){
		return ;
	}
	for (int i = 0; i < buf; i++){
		/* if the character is a newline character or a whitespace character */
		if (data[i]==' '||data[i]=='\n'){
			/* Replace by 'o' */
			data[i]='o';
			printf("space or new line detected as %d [index %d has back/line: %s<-- Here].\n",i,i,data);	
		}
		/* if the character is digit */
		if(isdigit(data[i])!=0){
			data[i]='o';
			printf("digit detected as %d [index %d has number].\n",i,i);
			
		}
		/* close before '\0' */
		if (i == buf-1){
			printf("Result:%s\n",data);
			/* Debugger */
			printf("test test\n");
			break;
		}
	}
}
#endif
