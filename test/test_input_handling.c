```c
#include <stdio.h>
#include "input.h"

// Test function for input handling module
void test_parse_patient_data() {
	Patient *patient = NULL;
	parse_patient_data("path/to/patient_data.txt", &patient);
	free_patient(&patient); // Free the patient data after testing
}

void test_parse_drug_request() {
	DrugRequest *request = NULL;
	parse_drug_request("path/to/drug_request.txt", &request);
	free_drug_request(&request); // Free the drug request data after testing
}