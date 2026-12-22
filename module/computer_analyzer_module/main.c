#include <stdio.h>
#include <unistd.h>
#include "cpu_setup.h"
int main(){
	cpu prev = {0}, curr = {0};
	
	cpu_analyzer(&prev);
	sleep(1);
	cpu_analyzer(&curr);
	
	double usage = cpu_calc(&prev, &curr);
	printf("CPU usage: %.2f%%\n", usage);
	return 0;
	 
}
