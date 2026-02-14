#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_STUDENTS 100

struct Student {
    int id;
    char name[50];
    char course[30];
    char email[50];
    float cgpa;
};

int count = 0;
struct Student students[MAX_STUDENTS];

void addStudent() {
    if (count >= MAX_STUDENTS) {
        printf("Maximum number of students reached!\n");
        return;
    }

    struct Student s;
    printf("Enter Student ID: ");
    scanf("%d", &s.id);
    getchar();

    printf("Enter Student Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    s.name[strcspn(s.name, "\n")] = '\0';

    printf("Enter Course/Department: ");
    fgets(s.course, sizeof(s.course), stdin);
    s.course[strcspn(s.course, "\n")] = '\0';

    printf("Enter Email: ");
    fgets(s.email, sizeof(s.email), stdin);
    s.email[strcspn(s.email, "\n")] = '\0';

    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa);

    students[count++] = s;
    printf("✅ Student record added successfully!\n\n");
}

void displayAll() {
    if (count == 0) {
        printf("No records to display.\n");
        return;
    }

    printf("\n%-10s %-20s %-20s %-30s %-6s\n", "ID", "Name", "Course", "Email", "CGPA");
    printf("----------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-10d %-20s %-20s %-30s %-6.2f\n",
               students[i].id,
               students[i].name,
               students[i].course,
               students[i].email,
               students[i].cgpa);
    }
    printf("----------------------------------------------------------------------------------------------\n\n");
}

void searchByName() {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }

    char keyword[50];
    getchar();
    printf("Enter name to search: ");
    fgets(keyword, sizeof(keyword), stdin);
    keyword[strcspn(keyword, "\n")] = '\0';

    int found = 0;
    printf("\nSearch results for \"%s\":\n", keyword);
    printf("%-10s %-20s %-20s %-30s %-6s\n", "ID", "Name", "Course", "Email", "CGPA");
    printf("----------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        if (strstr(students[i].name, keyword)) {
            printf("%-10d %-20s %-20s %-30s %-6.2f\n",
                   students[i].id,
                   students[i].name,
                   students[i].course,
                   students[i].email,
                   students[i].cgpa);
            found = 1;
        }
    }

    if (!found)
        printf("No matching records found.\n");

    printf("----------------------------------------------------------------------------------------------\n\n");
}

void findHighestCGPA() {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }

    float highest = students[0].cgpa;
    for (int i = 1; i < count; i++) {
        if (students[i].cgpa > highest)
            highest = students[i].cgpa;
    }

    printf("\nStudent(s) with highest CGPA (%.2f):\n", highest);
    printf("%-10s %-20s %-20s %-30s %-6s\n", "ID", "Name", "Course", "Email", "CGPA");
    printf("----------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        if (students[i].cgpa == highest) {
            printf("%-10d %-20s %-20s %-30s %-6.2f\n",
                   students[i].id,
                   students[i].name,
                   students[i].course,
                   students[i].email,
                   students[i].cgpa);
        }
    }
    printf("----------------------------------------------------------------------------------------------\n\n");
}

void updateEmail() {
    if (count == 0) {
        printf("No records available.\n");
        return;
    }

    int id;
    printf("Enter Student ID to update email: ");
    scanf("%d", &id);
    getchar();

    for (int i = 0; i < count; i++) {
        if (students[i].id == id) {
            char newEmail[50];
            printf("Enter new Email: ");
            fgets(newEmail, sizeof(newEmail), stdin);
            newEmail[strcspn(newEmail, "\n")] = '\0';

            if (strchr(newEmail, '@') == NULL) {
                printf("❌ Invalid email format! Must contain '@'.\n");
                return;
            }

            strcpy(students[i].email, newEmail);
            printf("✅ Email updated successfully!\n\n");
            return;
        }
    }

    printf("❌ Student ID not found.\n\n");
}

int main() {
    int choice;

    do {
        printf("===== Student Record Management System =====\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Records\n");
        printf("3. Search Student by Name\n");
        printf("4. Find Highest CGPA\n");
        printf("5. Update Student Email\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            addStudent();
            break;
        case 2:
            displayAll();
            break;
        case 3:
            searchByName();
            break;
        case 4:
            findHighestCGPA();
            break;
        case 5:
            updateEmail();
            break;
        case 6:
            printf("Exiting program...\n");
            break;
        default:
            printf("Invalid choice! Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
