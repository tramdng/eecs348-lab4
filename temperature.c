#include <stdio.h>

float celsius_to_fahrenheit(float c) {
    return (9.0/5.0) * c + 32;
}

float fahrenheit_to_celsius(float f) {
    return (5.0/9.0) * (f - 32);
}

float celsius_to_kelvin(float c) {
    return c + 273.15;
}

float kelvin_to_celsius(float k) {
    return k - 273.15;
}

void categorize_temperature(float celsius) {
    printf("\nTemperature Category: ");

    if (celsius < 0) {
        printf("Freezing\nAdvisory: Wear heavy winter clothing.\n");
    }
    else if (celsius <= 10) {
        printf("Cold\nAdvisory: Wear a jacket.\n");
    }
    else if (celsius <= 25) {
        printf("Comfortable\nAdvisory: Enjoy the weather!\n");
    }
    else if (celsius <= 35) {
        printf("Hot\nAdvisory: Stay hydrated.\n");
    }
    else {
        printf("Extreme Heat\nAdvisory: Stay indoors and avoid heat exposure.\n");
    }
}

int main() {
    float temp, converted, celsius_value;
    char input_scale, target_scale;

    printf("Enter temperature value: ");
    scanf("%f", &temp);

    printf("Enter input scale (C, F, K): ");
    scanf(" %c", &input_scale);

    printf("Enter target scale (C, F, K): ");
    scanf(" %c", &target_scale);

    if ((input_scale != 'C' && input_scale != 'F' && input_scale != 'K') ||
        (target_scale != 'C' && target_scale != 'F' && target_scale != 'K')) {
        printf("Error: Invalid scale choice.\n");
        return 1;
    }

    if (input_scale == 'K' && temp < 0) {
        printf("Error: Kelvin cannot be negative.\n");
        return 1;
    }

    if (input_scale == 'C') {
        celsius_value = temp;
    }
    else if (input_scale == 'F') {
        celsius_value = fahrenheit_to_celsius(temp);
    }
    else { 
        celsius_value = kelvin_to_celsius(temp);
    }

    if (target_scale == 'C') {
        converted = celsius_value;
    }
    else if (target_scale == 'F') {
        converted = celsius_to_fahrenheit(celsius_value);
    }
    else { 
        converted = celsius_to_kelvin(celsius_value);
    }

    printf("\nConverted temperature: %.2f %c\n", converted, target_scale);

    categorize_temperature(celsius_value);

    return 0;
}