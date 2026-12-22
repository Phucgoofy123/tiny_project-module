#ifndef CPUAL_H
#define CPUAL_H

#include <stdint.h>


typedef struct{
	uint64_t user;
	uint64_t nice;
	uint64_t system;
	uint64_t idle;
	uint64_t iowait;
	uint64_t irq;
	uint64_t softirq;
	uint64_t steal;
} cpu;

void cpu_analyzer(cpu *kk);
double cpu_calc(const cpu *prev, const cpu *curr);

#endif
