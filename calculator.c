/* Project 1: Simple Calculator

 Concepts: switch, if-else, do-while

 Task:

 Ask the user for two numbers and an operator (+, -, *, /).
 Use a switch to perform the operation and print the result.
 If the user divides by zero, print an error message instead of a result.
 Use a do-while loop to ask "Do you want to calculate again? (y/n)".*/

#include <stdio.h>

int main() {
	float num_1, num_2, result;
	char operator, choice;

	printf("Welcome to the Simple Calculator! \n");

	do {
		printf("Enter first number: ");
		if (scanf("%f", &num_1) != 1) {
			printf("Enter a valid numerical value! \n");
			return 1;
		}

		printf("Choose operation (+, -, *, %(Modulus) or /): ");
		scanf(" %c", &operator);

		printf("Enter second number: ");
		if (scanf("%f", &num_2) != 1) {
			printf("Enter a valid numerical value! \n");
			return 1;
		}

		switch (operator) {

		case '+':
			result = num_1 + num_2;
			printf("Result: %.2f\n", result);
			break;

		case '-':
			result = num_1 - num_2;
			printf("Result: %.2f\n", result);
			break;

		case '*':
			result = num_1 * num_2;
			printf("Result: %.2f\n", result);
			break;
			
		case '%':
			result = (int)num_1 % (int)num_2;
			printf("Result: %.2f\n", result);
			break;		

		case '/':
			if (num_2 != 0) {
				result = num_1 / num_2;
				printf("Result: %.2f\n", result);
			}
			else {
				printf("Divide by a number greater than zero\n");
			}
			break;

		default:
			printf("Invalid Operator\n");
		}

		printf("Do you want to perform another calculation? (y/n)");
		scanf(" %c", & choice);

	}

	while (choice == 'y' || choice == 'Y');
}
