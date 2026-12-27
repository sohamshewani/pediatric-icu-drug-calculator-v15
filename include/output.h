```c
#ifndef OUTPUT_H
#define OUTPUT_H

#include <stdio.h>
#include "drug.h"

// Function prototypes for output presentation module
void print_dosage(Drug *drug, float weight, float dosage);
void free_drug(Drug **drug);

#endif // OUTPUT_H