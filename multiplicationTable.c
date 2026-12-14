/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int num, i;

	printf("Enter a number to generate its multiplication table: ");
	scanf("%d", &num);

	for (i = 1; i <= 12; i++) {
		printf("%d X %d = %d\n", num, i, num*i);
	}

	return 0;
}