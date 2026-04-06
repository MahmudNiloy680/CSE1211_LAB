#include <stdio.h>
struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s;
    int n;
    fp = fopen("student.dat", "wb");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d %s %f", &s.roll, s.name, &s.marks);
        fwrite(&s, sizeof(s), 1, fp);
    }
    fclose(fp);
    fp = fopen("student.dat", "rb");
    while (fread(&s, sizeof(s), 1, fp))
        printf("%d %s %.2f\n", s.roll, s.name, s.marks);

    fclose(fp);

    return 0;
}
