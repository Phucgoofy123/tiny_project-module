#ifndef SAFE_STR_ADV
#define SAFE_STR_ADV
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
/* Safe string filter make by phuc773 (In github.com) */
/* Replace 'o' to '\0' for better result (strict filter) */
/* Report Bug and solution to Phucgoofy123 (in Github) */
void adv_filter(char *data, size_t buf){
	
	/* Should use buf <= 0 */
	if (buf==0||data==NULL){
		return ;
	}
	for (int i = 0; i < buf; i++){
		/* if the character is not within the range a-z */
		if (data[i]<'a'||data[i]>'z'||data[i]==' '||data[i]=='\n'){
			data[i]='o';
			printf("backspace or new line/Special charac detected as %d [index %d has back/line: %s<-- Here].\n",i,i,data);	
		}
		/* if the character is a digit */
		if(isdigit(data[i])!=0){
			/* Replace by 'o' */
			data[i]='o';
			printf("digit detected as %d [index %d has number].\n",i,i);
			
		}
		/* Close before '\0' */
		if (i == buf-1){
			printf("Result:%s\n",data);
			break;
		}
	}
}
#endif
