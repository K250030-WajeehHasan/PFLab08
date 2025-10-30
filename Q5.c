#include <stdio.h>
int main() 
{
    int marks[3][2];  
    int student, subject;
    float average[3];
    int highest[2];
    for (student = 0; student < 3; student++) 
	{
        for (subject = 0; subject < 2; subject++) 
		{
            printf("Enter marks of Subject %d for Student %d: ", subject + 1, student + 1);
            scanf("%d", &marks[student][subject]);
        }
    }
    for (student = 0; student < 3; student++) 
	{
        average[student] = (marks[student][0] + marks[student][1]) / 2.0;
    }
    for (subject = 0; subject < 2; subject++) 
	{
        highest[subject] = marks[0][subject];
        for (student = 1; student < 3; student++) 
		{
            if (marks[student][subject] > highest[subject])
                highest[subject] = marks[student][subject];
        }
    }
    printf("\nAverage marks of each student:\n");
    for (student = 0; student < 3; student++) 
	{
        printf("Student %d: %.2f\n", student + 1, average[student]);
    }
    printf("\nHighest marks in each subject:\n");
    for (subject = 0; subject < 2; subject++) 
	{
        printf("Subject %d: %d\n", subject + 1, highest[subject]);
    }
    return 0;
}

