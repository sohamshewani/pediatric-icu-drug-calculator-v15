```c
#ifndef INTERACTION_H
#define INTERACTION_H

#include <stdio.h>
#include <stdlib.h>
#include "drug.h"

// Function prototypes for interaction validation module
bool check_drug_interaction(Drug *drug1, Drug *drug2);

#endif // INTERACTION_H