#include <stdio.h>
#include <string.h>

int main()
{
	/*Question 2: Write a C program that accept transactions from the user via the terminal,
	each transaction can either be a debit or credit. For each transaction, you will accept
	two values from the user, the transaction type and the amount in Naira, then you will
	print out the type of transaction received and the amount back to the terminal, amount
	printed to the terminal will be in Dollars (1370)*/
	float amountNaira;
	char transactionType[10];
	float amountDollar;
	int validInput;
	const float exchangeRate = 1370;
	float balance;
	char choice;

	printf("WELCOME!!!!\n");
	
	printf("Enter an initial balance: ");
	scanf("%f", &balance);    
	
	do {
		validInput = 0;

		do {
			printf("What type of Transaction do you want to input? (Credit or Debit): ");
			scanf("%9s", transactionType);
			if (strcmp(transactionType, "Credit") == 0 || strcmp(transactionType, "Debit") == 0)
			{
				validInput = 1;
			}
			else
			{
				printf("Invalid Input!, Try Again \n");
			}
		} while (validInput == 0);

		printf("Enter Amount in Naira: ");
		scanf("%f", &amountNaira);

		if (amountNaira <= 0) {
			printf("Please enter a valid Amount. \n");
			continue;
		}

		amountDollar = amountNaira / exchangeRate;

		if (strcmp (transactionType, "Credit") == 0) {
			balance += amountNaira;
		}

		else {
			balance -= amountNaira;
		}

		printf("\n-----RECIEPT----- \n");
		printf("Transaction Type: %s\n", transactionType);
		printf("Amount in Dollars: $%.2f\n", amountDollar);
		printf("Balance in Naira: #%.2f\n", balance);
		printf("Balance in Dollars: $%.2f\n", balance / exchangeRate);
		printf("Do you want to perform another transaction? (Y/N) ");
		scanf(" %c", &choice);
	} while (choice == 'y' || choice == 'Y');

	printf("Thanks for banking with us. \n");
	return 0;
}
