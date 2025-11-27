#include <stdio.h>


int main()
{
    //Assigning Variables
    char studentName[50], section[50], regis[50];
    int Grade1, Grade2, Grade3, avg, total, choice, NotEnrolled;

    do {
        //Input
        printf("\n\n\n====|Student Grades and their Status|====\n\n\n");

        printf("Enter your Name:\n");
        scanf(" %[^\n]s", studentName);
        printf("Enter your Section:\n");
        scanf("%s", section);
        printf("Enter your status: (E = Enrolled/ NE = Not Enrolled)\n");
        scanf("%s", regis);


        //Navigation
        printf("\n|==Navigaton==|\n\n");
        printf("1. Student's Status\n");
        printf("2. Student's Average\n");
        printf("3. Exit\n");
        printf("Enter your Choice:\n");
        scanf("%d", &choice);

        switch(choice) {

            case 1: 
                printf("Please Input your Grades:\n\n");
                printf("Student's Name: %s\n", studentName);
                printf("Section: %s\n", section);
                printf("Status: %s\n", regis);

                break;

            case 2:
                printf("Please Input your Grades:\n\n");
                printf("Enter your Grades in Math:\n");
                scanf("%d", &Grade1);
                printf("Enter your Grades in Science:\n");
                scanf("%d", &Grade2);
                printf("Enter your Grades in English\n");
                scanf("%d", &Grade3);

                printf("Math: %d\n", Grade1);
                printf("Science: %d\n", Grade2);
                printf("Engllsh: %d\n\n", Grade3);

                total = Grade1 + Grade2 + Grade3; 
                avg = total / 3;
                printf("Student's Overall Average: %d\n", avg);

                if (avg >= 75) {
                    printf("PASSED!");
                }

                if (avg < 75) {
                    printf("FAILED!");
                }
                break;

            case 3:
                printf("Exiting the program........");
                break;

            default: 
                printf("Invalid Choice! Please Try Again!!!");
                break;

        }

    } while(choice != 3);


    return 0;
}