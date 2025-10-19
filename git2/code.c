#include <stdio.h>

float calculate_average(int marks[], int subjects)
{
    int sum = 0;
    for (int i = 0; i < subjects; i++)
        sum += marks[i];
    return sum / (float)subjects;
}

void print_grade(char name[], float average)
{
    if (average >= 80)
        printf("%s Grade A avg=%.2f\n", name, average);
    else if (average >= 60)
        printf("%s Grade B avg=%.2f\n", name, average);
    else if (average >= 40)
        printf("%s Grade C avg=%.2f\n", name, average);
    else
        printf("%s Fail avg=%.2f\n", name, average);
}

int main()
{
    int student_marks[3][3] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };

    char student_name[3][10] = {"Ali", "Bob", "Cat"};
    int i, j;
    int maximum = 0, position = 0;
