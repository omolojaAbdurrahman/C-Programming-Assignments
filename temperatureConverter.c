#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*Question 1: Write a C program that accepts temperature value in Fahrenheit
    from the user in the terminal and prints out the converted value in Celsius.*/
    float tempFahrenheit;
    float tempCelsius;
    const float freezingPoint = 32.0;
    const float conversionFactor = 5.0/9.0;

    printf("Enter the Temperature in Fahrenheit: ");
    if(scanf("%f", &tempFahrenheit) != 1){
        printf("Invalid Input!, please enter a numerical value.\n");
            return 1;
        }
        
    tempCelsius = (tempFahrenheit - freezingPoint) * (conversionFactor);

    printf("\nThe Temperature in Celsius is: %.2f\n", tempCelsius);

    return 0;

}
