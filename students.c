#include <stdio.h>

// Define a structure to store student information
typedef struct {
    char FirstName[50];
    char LastName[50];
    char City[50];
    int BirthYear;
} Student;

// Function to input data for one student
void InputStudent(Student *s) {
    printf("First name: ");
    scanf("%49s", s->FirstName);  // read up to 49 characters

    printf("Last name: ");
    scanf("%49s", s->LastName);

    printf("City: ");
    scanf("%49s", s->City);

    printf("Birth year: ");
    scanf("%d", &s->BirthYear);
}

// Function to print a student's information
void PrintStudent(const Student *s) {
    printf("\n--- Student Information ---\n");
    printf("Name: %s %s\n", s->FirstName, s->LastName);
    printf("City: %s\n", s->City);
    printf("Birth year: %d\n", s->BirthYear);
}

int main(void) {
    Student student1, student2;

    printf("Enter information for student 1:\n");
    InputStudent(&student1);

    printf("\nEnter information for student 2:\n");
    InputStudent(&student2);

    // Print results
    printf("\n=== Student List ===\n");
    PrintStudent(&student1);
    PrintStudent(&student2);

}