#include <stdio.h>

int main()
{
	int num, i, j;

	/*
	printf("Enter a number to generate its multiplication table: ");
	scanf("%d", &num);

	for (i = 1; i <= 12; i++) {
		printf("%d X %d = %d\n", num, i, num*i);
	}
	*/
	
	for (i = 1; i <= 12; i++) {
	    for (j = 1; j <= 12; j++) {
	        printf("%2d X %2d = %3d  ", j, i, j*i);
	    }
	    printf("\n");
	}

	return 0;
}
