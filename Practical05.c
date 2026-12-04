#include <stdio.h>
#define MAX_MARKS 100 // Constant using macro

int main()
{
    printf("Name-Jappanveer\nRoll No-2610990791\n");
    int age = 18;
    float percentage = 85.5;
    char grade = 'A';
   
    const int YEAR = 2026;
    
    int studentCount = 1;
    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Year = %d\n", YEAR);
    printf("Maximum Marks = %d\n", MAX_MARKS);
    printf("Student Count = %d\n", studentCount);
    return 0;
}
