// Quick Benchmark //
// Please do not report any issues related to this performance assessment test. //
// Quick benchmark word: m+y-name?iska||i"`1`//
// Maky BY phuc773 (in github.com) //
#include "simple_filter.h"
#include "advance_filter.h"
#include <stdio.h>
#include <stdlib.h>
int main(){
	/* Data max 25 */
	char data[25];
	
	printf("Bench:");
	fgets(data,sizeof(data),stdin);
	size_t size = strlen(data);
	/* simple filter bench */
	simple_filter(data,size);
	printf("---------------------\n");
	/* advance filter bench */
	adv_filter(data,size);
	return 0;
}
