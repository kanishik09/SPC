//Declare variables of different types (int, float, 
//char) and constants. Assign values and print 
//them. Experiment with naming conventions 
//and scope. 
#include <stdio.h>
int g = 50; 
int main()
{
    int studentAge = 18;
    float total_marks = 86.5;
    char grade = 'A';
    const int YEAR = 2026;

    printf("Age: %d, Marks: %.1f, Grade: %c, Year: %d\n", studentAge, total_marks, grade, YEAR);
    printf("Global variable g = %d\n", g);

    {
        int temp = 25;
        printf("Inside block temp = %d\n", temp);
    }
    return 0;
}
