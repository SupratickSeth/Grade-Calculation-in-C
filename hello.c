#include <stdio.h>
int main ()
{
    char name [50];
    int age;
    float marks;
    char grade;

    printf("Enter your name: ");
    scanf("%29s", name);
    
    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter Your marks: ");
    scanf("%f", &marks);

    printf("Enter your grade: ");
    scanf("%c", &grade);

    printf("\n---Student Information---\n");

    printf("Name = %s\n",name);
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n",marks);
    printf("Grade = %c\n",grade);


    return 0;
}