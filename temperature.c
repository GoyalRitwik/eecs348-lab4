#include <stdio.h>
#include <ctype.h>

// Required Conversion Functions

float celsius_to_fahrenheit(float celsius) {
    return (9.0/5.0) * celsius + 32;
}

float fahrenheit_to_celsius(float fahrenheit) {
    return (5.0/9.0) * (fahrenheit - 32);
}

float celsius_to_kelvin(float celsius) {
    return celsius + 273.15;
}

float kelvin_to_celsius(float kelvin) {
    return kelvin - 273.15;
}

// Categorization Function

void categorize_temperature(float celsius) {

    printf("\nCategory: ");

    if (celsius < 0) {
        printf("Freezing\n");
        printf("Advice: Wear heavy clothing.\n");
    }
    else if (celsius <= 10) {
        printf("Cold\n");
        printf("Advice: Wear a jacket.\n");
    }
    else if (celsius <= 25) {
        printf("Comfortable\n");
        printf("Advice: Enjoy the weather.\n");
    }
    else if (celsius <= 35) {
        printf("Hot\n");
        printf("Advice: Stay hydrated.\n");
    }
    else {
        printf("Extreme Heat\n");
        printf("Advice: Stay indoors.\n");
    }
}

int main() {

    float temp;
    char inputScale, targetScale;
    float tempCelsius, result;

    while (1) {

        printf("\nEnter temperature value: ");

        if (scanf("%f", &temp) != 1) {
            printf("Invalid number. Please try again.\n");
            while (getchar() != '\n');
            continue;
        }

        printf("Enter input scale (C/F/K): ");
        scanf(" %c", &inputScale);
        inputScale = toupper(inputScale);

        printf("Enter target scale (C/F/K): ");
        scanf(" %c", &targetScale);
        targetScale = toupper(targetScale);

        // Validate scale letters
        if ((inputScale != 'C' && inputScale != 'F' && inputScale != 'K') ||
            (targetScale != 'C' && targetScale != 'F' && targetScale != 'K')) {

            printf("Invalid scale selection. Use C, F, or K only.\n");
            continue;
        }

        // Prevent same conversion
        if (inputScale == targetScale) {
            printf("Input and target scale cannot be the same.\n");
            continue;
        }

        // Prevent negative Kelvin
        if (inputScale == 'K' && temp < 0) {
            printf("Invalid temperature. Kelvin cannot be negative.\n");
            continue;
        }

        // Convert input to Celsius
        if (inputScale == 'C')
            tempCelsius = temp;
        else if (inputScale == 'F')
            tempCelsius = fahrenheit_to_celsius(temp);
        else
            tempCelsius = kelvin_to_celsius(temp);

        // Convert Celsius to target
        if (targetScale == 'C')
            result = tempCelsius;
        else if (targetScale == 'F')
            result = celsius_to_fahrenheit(tempCelsius);
        else
            result = celsius_to_kelvin(tempCelsius);

        printf("\nConverted Temperature: %.2f %c\n", result, targetScale);

        categorize_temperature(tempCelsius);

        break; // successful run
    }

    return 0;
}
