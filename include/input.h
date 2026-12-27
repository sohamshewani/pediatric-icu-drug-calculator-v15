```c
#ifndef INPUT_H
#define INPUT_H

#include <stdio.h>
#include <stdlib.h>
#include "drug.h"

// Function prototypes for input handling module
void parse_patient_data(char *file_path, Patient **patient);
void parse_drug_request(char *file_path, DrugRequest **request);

#endif // INPUT_H