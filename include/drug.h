```c
#ifndef DRUG_H
#define DRUG_H

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a drug
typedef struct {
	char *name;
	float dose_per_kg;
} Drug;

// Function prototypes for drug-related operations
Drug* create_drug(char *name, float dose_per_kg);
void free_drug(Drug **drug);

#endif // DRUG_H