#include <stdio.h>

// Function to calculate average of marks
float calculate_average(int marks[], int subjects)
{
    int sum = 0;
    for (int i = 0; i < subjects; i++)
        sum += marks[i];
    return sum / (float)subjects;
}

// Function to print grade based on average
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

// Function to find topper student index
int find_topper(int marks[][3], int total_students, int total_subjects)
{
    int maximum = 0, position = 0;
    for (int i = 0; i < total_students; i++)
    {
        int total = 0;
        for (int j = 0; j < total_subjects; j++)
            total += marks[i][j];

        if (total > maximum)
        {
            maximum = total;
            position = i;
        }
    }
    return position;
}

int main()
{
    int student_marks[3][3] = {
        {50, 60, 70},
        {80, 90, 100},
        {30, 40, 50}
    };

    char student_name[3][10] = {"Ali", "Bob", "Cat"};

    printf("====== Student Grades ======\n\n");

    // Calculate average and print grade for each student
    for (int i = 0; i < 3; i++)
    {
        float average = calculate_average(student_marks[i], 3);
        print_grade(student_name[i], average);
    }

    // Find topper
    int topper_index = find_topper(student_marks, 3, 3);

    // Calculate total marks of toppe
