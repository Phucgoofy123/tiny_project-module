#include <stdio.h>
#include "cpu_setup.h"
#include <string.h>
void cpu_analyzer(cpu *kk){
	FILE *fp = fopen("/proc/stat","r");
	if (fp == NULL){return;}
	char line[128]={0};
	fgets(line,sizeof(line),fp);
	if(strncmp(line,"cpu ",4)==0){
		int ss = sscanf(line+4,
		"%llu %llu %llu %llu %llu %llu %llu %llu",
		(unsigned long long*)&kk->user,
		(unsigned long long*)&kk->nice,
		(unsigned long long*)&kk->system,
		(unsigned long long*)&kk->idle,
		(unsigned long long*)&kk->iowait,
		(unsigned long long*)&kk->irq,
		(unsigned long long*)&kk->softirq,
		(unsigned long long*)&kk->steal );
		if (ss < 4) {
			memset(kk, 0, sizeof(*kk));
		}
	}

	fclose(fp);

}
double cpu_calc(const cpu *prev, const cpu *curr){
	uint64_t idle1  = prev->idle + prev->iowait;
	uint64_t idle2  = curr->idle + curr->iowait;
	uint64_t total1 = idle1 + prev->user + prev->nice + prev->system + prev->irq + prev->softirq + prev->steal;
	uint64_t total2 = idle2 + curr->user + curr->nice + curr->system + curr->irq + curr->softirq + curr->steal;
	
	if (total2 <= total1) return 0.0;
	uint64_t d_total = total2 - total1;
	uint64_t d_idle  = (idle2 >= idle1) ? (idle2 - idle1) : 0;
	return (double)(d_total - d_idle) * 100.0 / (double)d_total;
}
