#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int roll;
    char name[50];
    int marks;
};

struct Student s[MAX];
int n = 0;   // number of students

// function declarations
void insert();
void display();
void deleteStudent();
void update();
void linearSearch();
void bubbleSort();
void filter();

int main() {
    int choice;
    while (1) {
        printf("\n--- Student Record Manager ---\n");
        printf("1. Insert Student\n");
        printf("2. Display All\n");
        printf("3. Delete by Roll\n");
        printf("4. Update by Roll\n");
        printf("5. Linear Search by Roll\n");
        printf("6. Bubble Sort by Roll\n");
        printf("7. Filter by Marks\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: insert(); break;
            case 2: display(); break;
            case 3: deleteStudent(); break;
            case 4: update(); break;
            case 5: linearSearch(); break;
            case 6: bubbleSort(); break;
            case 7: filter(); break;
            case 0: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}

// insert new student
void insert() {
    if (n == MAX) {
        printf("No space left!\n");
        return;
    }

    printf("Enter Roll: ");
    scanf("%d", &s[n].roll);
    getchar();  // clear newline

    printf("Enter Name: ");
    fgets(s[n].name, sizeof(s[n].name), stdin);
    s[n].name[strcspn(s[n].name, "\n")] = '\0';  // remove newline

    printf("Enter Marks: ");
    scanf("%d", &s[n].marks);

    n++;
    printf("Student Added!\n");
}

// display all students
void display() {
    int i;
    if (n == 0) {
        printf("No records!\n");
        return;
    }
    printf("\nRoll\tName\t\tMarks\n");
    for (i = 0; i < n; i++) {
        printf("%d\t%-15s\t%d\n", s[i].roll, s[i].name, s[i].marks);
    }
}

// delete student by roll
void deleteStudent() {
    int roll, i, j, found = 0;
    printf("Enter roll to delete: ");
    scanf("%d", &roll);
    for (i = 0; i < n; i++) {
        if (s[i].roll == roll) {
            for (j = i; j < n - 1; j++) {
                s[j] = s[j + 1];
            }
            n--;
            found = 1;
            printf("Record deleted!\n");
            break;
        }
    }
    if (!found) printf("Not found!\n");
}

// update student details
void update() {
    int roll, i, found = 0;
    printf("Enter roll to update: ");
    scanf("%d", &roll);

    for (i = 0; i < n; i++) {
        if (s[i].roll == roll) {
            getchar(); // clear newline
            printf("Enter new Name: ");
            fgets(s[i].name, sizeof(s[i].name), stdin);
            s[i].name[strcspn(s[i].name, "\n")] = '\0';

            printf("Enter new Marks: ");
            scanf("%d", &s[i].marks);

            printf("Updated!\n");
            found = 1;
            break;
        }
    }
    if (!found) printf("Not found!\n");
}

// linear search
void linearSearch() {
    int roll, i, found = 0;
    printf("Enter roll to search: ");
    scanf("%d", &roll);
    for (i = 0; i < n; i++) {
        if (s[i].roll == roll) {
            printf("Found: %d %s %d\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
            break;
        }
    }
    if (!found) printf("Not found!\n");
}

// bubble sort by roll
void bubbleSort() {
    int i, j;
    struct Student temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (s[j].roll > s[j + 1].roll) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
    printf("Sorted by roll!\n");
}

// filter students by marks
void filter() {
    int mark, i, found = 0;
    printf("Enter minimum marks: ");
    scanf("%d", &mark);
    for (i = 0; i < n; i++) {
        if (s[i].marks >= mark) {
            printf("%d %s %d\n", s[i].roll, s[i].name, s[i].marks);
            found = 1;
        }
    }
    if (!found) printf("No one above %d marks\n", mark);
}
