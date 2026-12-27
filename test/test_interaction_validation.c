```c
#include <stdio.h>
#include "input.h"
#include "drug_calculator.h"
#include "interaction_validator.h"

// Test function for interaction validation module
void test_check_for_interactions() {
	Patient patient = {0, 30.5};
	DrugRequest request1 = {"Paracetamol", 15.0};
	DrugRequest request2 = {"Ibuprofen", 7.5};

	if (check_for_interactions(&patient, &request1) || check_for_interactions(&patient, &request2)) {
		printf("Test failed: Interaction detected when it should not have been\n");
	} else {
		printf("Test passed\n");
	}
}