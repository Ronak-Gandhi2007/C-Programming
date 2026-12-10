#include <stdio.h>
#include <string.h>

// Structure to store student information
struct Student {
    int roll;
    char name[50];
    float percentage;
};

int main() {
    int n, choice, roll_search;

    // Input number of students
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n], key;

    // Input student details
    for(int i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Percentage: ");
        scanf("%f", &s[i].percentage);
    }

    // Menu
    printf("\n1. Display students in descending order of percentage");
    printf("\n2. Search student by Roll No");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        // (a) Insertion Sort in descending order of percentage
        case 1:
            for(int i = 1; i < n; i++) {
                key = s[i];
                int j = i - 1;

                // Sorting in descending order
                while(j >= 0 && s[j].percentage < key.percentage) {
                    s[j + 1] = s[j];
                    j--;
                }
                s[j + 1] = key;
            }

            // Display sorted data
            printf("\nStudents sorted by percentage (Descending):\n");
            printf("Roll\tName\tPercentage\n");
            for(int i = 0; i < n; i++) {
                printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].percentage);
            }
            break;

        // (b) Linear Search by Roll No
        case 2:
            printf("Enter Roll No to search: ");
            scanf("%d", &roll_search);

            for(int i = 0; i < n; i++) {
                if(s[i].roll == roll_search) {
                    printf("\nStudent Found:\n");
                    printf("Roll No: %d\n", s[i].roll);
                    printf("Name: %s\n", s[i].name);
                    printf("Percentage: %.2f\n", s[i].percentage);
                    return 0;
                }
            }
            printf("Student with Roll No %d not found.\n", roll_search);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
