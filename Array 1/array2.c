#include <stdio.h>

#define size 3

int main()
{
    int i;
    int first_sub[size];
    int second_sub[size];
    int total_marks[size];

    printf("Enter the marks of the First Subject:\n");

    for (i = 0; i < size; i++)
    {
        printf("Enter marks of Student %d: ", i + 1);
        scanf("%d", &first_sub[i]);
    }

    printf("\nEnter the marks of the Second Subject:\n");

    for (i = 0; i < size; i++)
    {
        printf("Enter marks of Student %d: ", i + 1);
        scanf("%d", &second_sub[i]);
    }

    printf("\n----------- Total Marks of Students -----------\n");

    for (i = 0; i < size; i++)
    {
        total_marks[i] = first_sub[i] + second_sub[i];

        printf("Total marks of Student %d = %d\n",
               i + 1,
               total_marks[i]);
    }

    return 0;
}