#include <stdio.h>

// Function prototypes
double celsius_to_fahrenheit(double c);
double fahrenheit_to_celsius(double f);
double cm_to_inch(double cm);
double inch_to_cm(double inch);
double kg_to_pound(double kg);
double pound_to_kg(double pound);
double meter_to_feet(double meter);
double feet_to_meter(double feet);

int main() 
{
    char option; // Prompt user to select one of 4 options to convert, and a fifth to quit the program
    
    //While loop, as long as the first four options are pressed, re-prompt when calculations are done, until user hits "q" or "Q"
    while (1) { 
        printf("Select conversion type:\n");
        printf("1: Between Celsius and Fahrenheit\n");
        printf("2: Between Centimetres and Inches\n");
        printf("3: Between Kilograms and Pounds\n");
        printf("4: Meter and Feet\n");
        printf("Q/q: Quit\n");
        printf("Enter your choice: ");

        scanf(" %c", &option);
        
        if (option == 'Q' || option == 'q') {
            printf("Ending program, bye bye!\n");
            break;
        }
        
        char direction;
        double value, result;
        //In each case, prompt the user to pick between two units to convert
        switch (option) {
            case '1':
                printf("Enter 'C' to convert Celsius to Fahrenheit or 'F' to convert Fahrenheit to Celsius: ");
                scanf(" %c", &direction);
                printf("Enter value: ");
                scanf("%lf", &value);
                //If C, convert from fahrenheit, if F, convert from celsius
                if (direction == 'C')
                    result = celsius_to_fahrenheit(value);
                else if (direction == 'F')
                    result = fahrenheit_to_celsius(value);
                else {
                    printf("Invalid choice!\n"); //Re-prompt if user does not select one of the two
                    continue;
                }
                break;
            
            case '2':
                printf("Enter 'C' to convert Centimetre to Inch or 'I' to convert Inch to Centimetre: ");
                scanf(" %c", &direction);
                printf("Enter value: ");
                scanf("%lf", &value);
                //If C, convert from inches, if I, convert from centimetres
                if (direction == 'C')
                    result = cm_to_inch(value);
                else if (direction == 'I')
                    result = inch_to_cm(value);
                else {
                    printf("Invalid choice!\n"); //Re-prompt if user does not select one of the two
                    continue;
                }
                break;
            
            case '3':
                printf("Enter 'K' to convert Kilogram to Pound or 'P' to convert Pound to Kilogram: ");
                scanf(" %c", &direction);
                printf("Enter value: ");
                scanf("%lf", &value);
                //If K, convert from pounds, if P convert from kilograms.
                if (direction == 'K')
                    result = kg_to_pound(value);
                else if (direction == 'P')
                    result = pound_to_kg(value);
                else {
                    printf("Invalid choice!\n"); //Re-prompt if user does not select one of the two
                    continue;
                }
                break;
            
            case '4':
                printf("Enter 'M' to convert Meter to Feet or 'F' to convert Feet to Meter: ");
                scanf(" %c", &direction);
                printf("Enter value: ");
                scanf("%lf", &value);
                //If M, convert from feet, if F, convert from meters. 
                if (direction == 'M')
                    result = meter_to_feet(value);
                else if (direction == 'F')
                    result = feet_to_meter(value);
                else {
                    printf("Invalid choice!\n"); //Re-prompt if user does not select one of the two
                    continue;
                }
                break;
            
            default:
                printf("Invalid option. Please enter a valid choice.\n"); //Re-prompt if user does not select one of the 5 options.
                continue;
        }
        
        printf("Converted value: %.2lf\n", result);
    }
    
    return 0;
}

// Conversion functions. Functions are used to convert from the two units the user selected.
double celsius_to_fahrenheit(double c) { return (c * 9.0 / 5.0) + 32; }
double fahrenheit_to_celsius(double f) { return (f - 32) * 5.0 / 9.0; }
double cm_to_inch(double cm) { return cm / 2.54; }
double inch_to_cm(double inch) { return inch * 2.54; }
double kg_to_pound(double kg) { return kg * 2.20462; }
double pound_to_kg(double pound) { return pound / 2.20462; }
double meter_to_feet(double meter) { return meter * 3.28084; }
double feet_to_meter(double feet) { return feet / 3.28084; }

