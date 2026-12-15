/*
Part A: Grade Calculator

Ask for the number of subjects (e.g., 5).
Use a for loop to read a score (0-100) for each subject.
Calculate the total and average.
Use an if-else if ladder to print the grade for the average:
70 and above: A
60 to 69: B
50 to 59: C
40 to 49:59
Reject scores outside 0-100 and ask again.
*/

#include <stdio.h>

int main () {
	int num, i;
	float score[10], average, total = 0;
	char subjectName[10][20];
	char overallGrade, grade[10];

	printf("How many subjects are you entering? ");
	scanf("%d", &num);

	if (num < 1 || num > 10) {
		printf("Please enter a number between 1 and 10\n");
		return 1;
	}

	for (i = 0; i < num; i++) {
		printf("\nSubject %d: ", i + 1);
		scanf("%19s", subjectName[i]);

		do {
			printf("What did you score? ");
			scanf("%f", &score[i]);

			if (score[i] < 0 || score[i] > 100) {
				printf("Please enter a valid score (1 - 100)\n");
			}
		}
		while (score[i] < 0 || score[i] > 100);
		total += score[i];

		if (score[i] >= 70) {
			grade[i] = 'A';
		}
		else if (score[i] >= 60) {
			grade[i] = 'B';
		}
		else if (score[i] >= 50) {
			grade[i] = 'C';
		}
		else if (score[i] >= 40) {
			grade[i] = 'D';
		}
		else {
			grade[i] = 'F';
		}

	}

	average = total / num;

	if (average >= 70) {
		overallGrade = 'A';
	}
	else if (average >= 60) {
		overallGrade = 'B';
	}
	else if (average >= 50) {
		overallGrade = 'C';
	}
	else if (average >= 40) {
		overallGrade = 'D';
	}
	else {
		overallGrade = 'F';
	}

	printf("\n---RESULT---\n");
	printf("SUBJECT\t\tSCORE\tGRADE\n");

	for (i = 0; i < num; i++) {
		printf("%-16s %.1f\t%c\n", subjectName[i], score[i], grade[i]);
	}

	printf("Total Score: %.1f\n", total);
	printf("Average Score: %.1f\n", average);
	printf("Overall Grade: %c\n", overallGrade);

	return 0;
}
