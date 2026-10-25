#include <stdio.h>
                   // MARKS
int main()
{

    int marks[5], i, total = 0;

    for (i = 0; i < 5; i++)
    {

        printf("enter the marks (0 to 100)", i + 1);
        scanf("%d", &marks[i]);

        total += marks[i];
    }

    int percentage = (total / 5) ;

    printf("gotted percentage is %d\n", percentage);

    if (percentage >= 90)
    {
        printf("grade A");
    }
    else if (percentage >= 80)
    {
        printf("grade B");
    }

    else if (percentage >= 70) {
        printf("grade C");
    }

    else if (percentage >=60) {
        printf("grade D");
    }

    else {
        printf(" FAILLLL");
    }


}
