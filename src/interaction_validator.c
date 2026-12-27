```c
#include <stdio.h>
#include "input.h"
#include "drug.h"
#include "interaction.h"

// Function to check for drug interactions
bool check_for_interactions(Patient *patient, DrugRequest *request) {
	Drug *current_drug = &patient->drug;
	if (check_drug_interaction(current_drug, request->drug)) {
		fprintf(stderr, "Potential interaction detected!\n");
		return true;
	}
	return false;
}