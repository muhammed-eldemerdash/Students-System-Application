/*********************************************************************************

Made By : Mohammed Ahmed El-Demerdash Abdullatif

With All Best Wishes:)

*********************************************************************************/
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

int numStudents = 0;
struct Student {
    char name[50];
    int id;
    char grade;
    int age;
};

void printStudent(struct Student s) ;

int main() {

    struct Student database[10];
    int choice;
    int inputId;

    do {


        printf("1. Add Student\n\n");
        printf("2. Search for Student by ID\n\n");
        printf("3. Delete Student by ID\n\n");
        printf("4. Exit\n\n");
        printf("Enter your Choice: ");
        scanf("%d", &choice);
        printf("\nPlease Wait");
        for(int i=0;i<10;i++){
            printf(".");
            Sleep(200);
        }
        printf("\n");

        switch (choice) {

            case 1:

                if (numStudents < 10) {
                struct Student newStudent;
                        printf("---------------------------------------------------\n");
                        printf("Enter Student Name: ");
                        scanf("%s", newStudent.name);


                        printf("\nEnter Student ID: ");
                        scanf("%d", &newStudent.id);



                        printf("\nEnter Student Grade: ");
                        scanf(" %c", &newStudent.grade);


                        printf("\nEnter Student Age: ");
                        scanf("%d", &newStudent.age);
                        printf("---------------------------------------------------\n");
                        printf("\nPlease Wait");
                        for(int i=0;i<10;i++){
                            printf(".");
                            Sleep(200);
                        }
                        printf("\n");

                if (numStudents < sizeof(database) / sizeof(database[0])) {
                    database[numStudents] = newStudent;
                    numStudents++;

                    printf("---------------------------------------------------\n\n");
                    printf("Student Added Successfully.\n\n");
                    printf("---------------------------------------------------\n");
                }

                else {

                    printf("---------------------------------------------------\n\n");
                    printf("Cannot Add Student. Database is Full.\n\n");
                    printf("---------------------------------------------------\n");
                }
            }

            else {

                printf("---------------------------------------------------\n\n");
                printf("Cannot Add Student. Database is Full.\n\n");
                printf("---------------------------------------------------\n");
            }
            break;



            case 2:
                printf("---------------------------------------------------\n");
                printf("Enter Student ID: ");
                scanf("%d", &inputId);

                printf("---------------------------------------------------\n");
                    printf("\nPlease Wait");
                    for(int i=0;i<10;i++){
                        printf(".");
                        Sleep(200);
                    }
                    printf("\n");

                int found = 0;
                for (int i = 0; i < numStudents; i++) {
                    if (database[i].id == inputId) {
                        found = 1;
                        printStudent(database[i]);
                        break;
                    }
                }

                if (!found) {

                    printf("---------------------------------------------------\n\n");
                    printf("Invalid Input: Student ID not Found.\n\n");
                    printf("---------------------------------------------------\n");
                }
                break;




            case 3:
                printf("---------------------------------------------------\n");
                printf("Enter Student ID to Delete: ");
                scanf("%d", &inputId);

                printf("---------------------------------------------------\n");
                printf("\nPlease Wait");
                for(int i=0;i<10;i++){
                    printf(".");
                    Sleep(200);
                }
                printf("\n");


                int deleteIndex = -1;
                for (int i = 0; i < numStudents; i++) {
                    if (database[i].id == inputId) {
                        deleteIndex = i;
                        break;
                    }
                }

                if (deleteIndex != -1) {
                    for (int i = deleteIndex; i < numStudents - 1; i++) {
                        database[i] = database[i + 1];
                    }
                    numStudents--;

                    printf("---------------------------------------------------\n\n");
                    printf("Student with ID %d Deleted Successfully.\n\n", inputId);
                    printf("---------------------------------------------------\n");
                }

                else {

                    printf("---------------------------------------------------\n\n");
                    printf("Invalid Input: Student ID not Found.\n\n");
                    printf("---------------------------------------------------\n");
                }
                break;

            case 4:

                printf("---------------------------------------------------\n\n");
                printf("Exiting Program.\n\n");
                printf("---------------------------------------------------\n");
                break;

            default:
                printf("---------------------------------------------------\n\n");
                printf("Invalid Choice. Please Enter a Valid Option.\n\n");
                printf("---------------------------------------------------\n\n");
        }

    } while (choice != 4);

    return 0;
}



void printStudent(struct Student s) {
    printf("---------------------------------------------------\n");
    printf("\nName: %s\n", s.name);
    printf("ID: %d\n", s.id);
    printf("Grade: %c\n", s.grade);
    printf("Age: %d\n\n", s.age);
    printf("---------------------------------------------------\n");
}
