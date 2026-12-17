#include <stdio.h>
#include <ctype.h>

// Function prototypes
float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggageWeight;

    printf("Enter travel class (E for Economy, B for Business): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    float baseFare = calculateFare(travelClass);
    float excessFee = checkBaggage(travelClass, baggageWeight);

    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    char cls = (char)toupper((unsigned char)travelClass);

    switch (cls) {
        case 'E':
            return 2500.00f;
        case 'B':
            return 6500.00f;
        default:
            return 0.00f;
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    char cls = (char)toupper((unsigned char)travelClass);
    float allowance = 0.0f;
    float ratePerKg = 0.0f;

    // Match your Module 7 allowance and excess rate rules per class
    if (cls == 'E') {
        allowance = 20.0f;
        ratePerKg = 200.0f;
    } else if (cls == 'B') {
        allowance = 30.0f;
        ratePerKg = 250.0f;
    } else {
        return 0.00f;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * ratePerKg;
    }

    return 0.00f;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    char cls = (char)toupper((unsigned char)travelClass);
    float totalFare = baseFare + excessFee;

    printf("\n--- Boarding Summary ---\n");
    if (cls == 'E') {
        printf("Class: Economy\n");
    } else if (cls == 'B') {
        printf("Class: Business\n");
    } else {
        printf("Class: Unknown (%c)\n", travelClass);
    }

    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}