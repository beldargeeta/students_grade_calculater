#include <stdio.h>

int main() {
    int marks, i, total = 0;
    float percentage;

    for (i = 1; i <= 5; i++) {
        printf("Enter marks of subject %d: ", i);
        scanf("%d", &marks);

        if (marks >= 0 && marks <= 100) {
            total = total + marks;
        } else {
            printf("Invalid marks! Enter again.\n");
            i--;
        }
    }

    percentage = total / 5.0;

    printf("\nTotal Marks = %d", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 90) {
        printf("\nGrade = A+");
    }
    else if (percentage >= 80) {
        printf("\nGrade = A");
    }
    else if (percentage >= 70) {
        printf("\nGrade = B");
    }
    else if (percentage >= 60) {
        printf("\nGrade = C");
    }
    else if (percentage >= 40) {
        printf("\nGrade = D");
    }
    else {
        printf("\nResult = Fail");
    }

    return 0;
}
