/*
Project 2:Enter a number and determine if the number is odd or even, if the number is odd determine if it is a prime number.
*/

#include <stdio.h>

int main()
{
    int num, i;
    int isPrime = 1;
    
    printf("Enter a number to know if it is even or odd: ");
    if(scanf("%d", &num) != 1) {
        printf("Enter a valid numerical value! \n");
        return 1;
    }
    
    else if (num <= 0) {
        printf("Please enter a positive number\n");
        return 1;
    }
    
    else if (num % 2 == 0) {
        printf("The number %d you entered is an even\n", num);
    }
    
    else {
        printf("The number %d you entered is odd\n", num);
    }
    
    if (num <= 1) {
        isPrime = 0;
    }
    
    else {
        for (i = 2; i < num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
            
        }
    }
    
    if (isPrime == 1) {
        printf("%d is also a prime number \n", num);
    }
    
    else {
        printf("%d is not a prime number\n", num);
    }f

    return 0;
}
