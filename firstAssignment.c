#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*Question 1: Write a C program that accepts temperature value in Fahrenheit
    from the user in the terminal and prints out the converted value in Celsius.*/
    float tempFahrenheit;
    float tempCelsius;

    printf("Enter the Temperature in Fahrenheit: ");
    scanf("%f", &tempFahrenheit);

    tempCelsius = (tempFahrenheit - 32.0) * (5.0/9.0);

    printf("\nThe Temperature in Celsius is: %.2f\n", tempCelsius);

}
