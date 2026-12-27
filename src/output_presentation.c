```c
#include <stdio.h>
#include "input.h"
#include "output.h"

// Function to present the final dosage information
void present_result(Patient *patient, DrugRequest *request) {
	Drug *result_drug = NULL;
	perform_calculation(patient, request, &result_drug);
	if (!check_for_interactions(patient, request)) {
		print_dosage(result_drug, patient->weight, result_drug->dose_per_kg);
	}
	free_drug(&result_drug);
}