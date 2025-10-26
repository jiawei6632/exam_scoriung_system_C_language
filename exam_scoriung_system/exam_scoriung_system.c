#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int score;
};

int main() {
    // Fixed accounts
    char teacherName[] = "teacher";
    char teacherPass[] = "1234";

    struct Student students[3] = {
        {"Alice", 0},
        {"Bob", 0},
        {"Charlie", 0}
    };

    // Login system
    char username[50], password[50];
    int found = 0;

    printf("=== Exam Scoring System ===\n");
    printf("Login Name: ");
    scanf_s("%s", username);
    printf("Password: ");
    scanf_s("%s", password);

    // Check teacher login
    if (strcmp(username, teacherName) == 0 && strcmp(password, teacherPass) == 0) {
        printf("\nWelcome, Teacher!\n");

        int choice;
        do {
            printf("\n1. Enter scores\n");
            printf("2. View all scores\n");
            printf("3. Logout\n");
            printf("Enter choice: ");
            scanf_s("%d", &choice);

            if (choice == 1) {
                for (int i = 0; i < 3; i++) {
                    printf("Enter score for %s: ", students[i].name);
                    scanf_s("%d", &students[i].score);
                }
                printf("Scores updated successfully!\n");
            }
            else if (choice == 2) {
                printf("\n--- Student Scores ---\n");
                for (int i = 0; i < 3; i++) {
                    printf("%s: %d\n", students[i].name, students[i].score);
                }
            }

        } while (choice != 3);

        printf("Logged out.\n");
    }
    else {
        // Student login
        for (int i = 0; i < 3; i++) {
            if (strcmp(username, students[i].name) == 0 && strcmp(password, "student") == 0) {
                printf("Welcome, %s!\nYour score is: %d\n", students[i].name, students[i].score);
                found = 1;
                break;
            }
        }

        if (!found)
            printf("Invalid login.\n");
    }

    return 0;
}
