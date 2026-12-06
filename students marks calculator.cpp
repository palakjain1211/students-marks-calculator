#include <stdio.h>

int main()
{
    int m1, m2, m3, m4, m5;
    int total;
    float percentage;

    printf("Enter marks of 5 subjects:\n");

    scanf("%d", &m1);
    scanf("%d", &m2);
    scanf("%d", &m3);
    scanf("%d", &m4);
    scanf("%d", &m5);

    total = m1 + m2 + m3 + m4 + m5;

    percentage = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade = A+");
    else if (percentage >= 80)
        printf("\nGrade = A");
    else if (percentage >= 70)
        printf("\nGrade = B");
    else if (percentage >= 60)
        printf("\nGrade = C");
    else if (percentage >= 40)
        printf("\nGrade = D");
    else
        printf("\nGrade = Fail");

    return 0;
}
