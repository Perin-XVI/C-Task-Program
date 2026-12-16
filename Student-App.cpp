
#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks1, marks2, marks3;
    float total, average;
};

int main()
{
    struct Student s[50];
    int choice, count = 0, i, search, found;

    do
    {
        printf("\n================================");
        printf("\n     STUDENT MANAGEMENT APP");
        printf("\n================================");

        printf("\n1. Add Student");
        printf("\n2. View Students");
        printf("\n3. Search Student");
        printf("\n4. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:

                if(count >= 50)
                {
                    printf("\nStudent limit reached!");
                    break;
                }

                printf("\nEnter Roll Number: ");
                scanf("%d", &s[count].roll);

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", s[count].name);

                printf("Enter Subject 1 Marks: ");
                scanf("%f", &s[count].marks1);

                printf("Enter Subject 2 Marks: ");
                scanf("%f", &s[count].marks2);

                printf("Enter Subject 3 Marks: ");
                scanf("%f", &s[count].marks3);

                s[count].total = s[count].marks1 +
                                 s[count].marks2 +
                                 s[count].marks3;

                s[count].average = s[count].total / 3;

                count++;

                printf("\nStudent Added Successfully!");

                break;

            case 2:

                printf("\n===== STUDENT DETAILS =====");

                if(count == 0)
                {
                    printf("\nNo Student Records Found!");
                }

                for(i = 0; i < count; i++)
                {
                    printf("\n\nRoll Number: %d", s[i].roll);
                    printf("\nName: %s", s[i].name);
                    printf("\nTotal Marks: %.2f", s[i].total);
                    printf("\nAverage: %.2f", s[i].average);
                }

                break;

            case 3:

                printf("\nEnter Roll Number: ");
                scanf("%d", &search);

                found = 0;

                for(i = 0; i < count; i++)
                {
                    if(s[i].roll == search)
                    {
                        printf("\nStudent Found!");
                        printf("\nName: %s", s[i].name);
                        printf("\nTotal: %.2f", s[i].total);
                        printf("\nAverage: %.2f", s[i].average);

                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nStudent Not Found!");
                }

                break;

            case 4:

                printf("\nThank You For Using Application!");

                break;

            default:

                printf("\nInvalid Choice! Try Again.");
        }

    } while(choice != 4);

    return 0;
}

