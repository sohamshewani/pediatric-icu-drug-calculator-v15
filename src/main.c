// main.c is the entry point for the pediatric-ICU-drug-calculator application.

#include <stdio.h>
#include "input.h"
#include "drug_calculator.h"
#include "interaction.h"
#include "output.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <patient-data-file>", argv[0]);
        return 1;
    }

    // Read patient data from file
    struct patient_data patient_data = read_patient_data(argv[1]);

    // Calculate drug dosage based on patient's condition and other factors
    double calculated_dosage = calculate_drug_dosage(patient_data);

    // Check for any interactions between drugs
    bool interaction_exists = check_for_interactions(patient_data);

    if (interaction_exists) {
        fprintf(stderr, "Warning: Interactions detected.\n");
    }

    // Output the calculated dosage and other relevant information
    output_results(calculated_dosage, patient_data);

    return 0;
}