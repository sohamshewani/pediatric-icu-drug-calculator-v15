```c
#include <stdio.h>
#include "input.h"
#include "drug_calculator.h"

// Test function for drug calculation module
void test_calculate_dosage() {
	Patient patient = {0, 30.5};
	DrugRequest request = {"Paracetamol", 15.0};
	Drug *result_drug = NULL;
	perform_calculation(&patient, &request, &result_drug);
	double expected_dose = (30.5 / 10); // Expected dose calculation
	if (fabs(result_drug->dose_per_kg - expected_dose) < 0.001) {
		printf("Test passed\n");
	} else {
		printf("Test failed: Expected %f, got %f\n", expected_dose, result_drug->dose_per_kg);
	}
	free_drug(&result_drug); // Free the drug after testing
}