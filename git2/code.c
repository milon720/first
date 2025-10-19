#include <stdio.h>

int main()
{
    int student_marks[3][3] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };

    char student_name[3][10] = {"Ali", "Bob", "Cat"};

    int i, j, sum;
    float average;

    printf("====== Student Grades ======\n\n");

    for (i = 0; i < 3; i++)
    {
        sum = 0;
        for (j = 0; j < 3; j++)
        {
            sum += student_marks[i][j];
        }

        average = sum / 3.0;

        if (average >= 80)
            printf("%s Grade A avg=%.2f\n", student_name[i], average);
        else if (average >= 60)
            printf("%s Grade B avg=%.2f\n", student_name[i], average);
        else if (average >= 40)
            printf("%s Grade C avg=%.2f\n", student_name[i], average);
        else
            printf("%s Fail avg=%.2f\n", student_name[i], average);
    }

    int maximum = 0, position = 0;

    for (i = 0; i < 3; i++)
    {
        sum = 0;
        for (j = 0; j < 3; j++)
        {
            sum += student_marks[i][j];
        }

        if (sum > maximum)
        {
            maximum = sum;
            position = i;
        }
    }

    printf("\nTopper: %s with total %d\n", student_name[position], maximum);

    return 0;
}
