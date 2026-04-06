#include <stdio.h>

struct Student
{
    int roll;
    char name[105];
    int mark_1, mark_2, mark_3;
};

void evaluate(struct Student x)
{
    printf("\nEvaluating %s\n", x.name);

    int total = x.mark_1 + x.mark_2 + x.mark_3;
    double avg = total/3;
    char g = 'F';

    if (avg >= 80) g = 'A';
    else if (avg >= 70) g = 'B';
    else if (avg >= 60) g = 'C';

    printf("Total marks: %d\n", total);
    printf("Average marks: %.2f\n", avg);
    printf("Grade: %c", g);
    
    return;
}

int main()
{
    struct Student s;
    printf("Enter Students Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    printf("Enter Marks in 3 Subjects: ");
    scanf("%d %d %d", &s.mark_1, &s.mark_2, &s.mark_3);
    evaluate(s);

    return 0;
}