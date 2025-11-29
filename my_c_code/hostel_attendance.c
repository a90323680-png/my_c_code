#include <stdio.h>

int main() {
    int A[10][7];
    int i, j;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    int totalPresent[10] = {0};
    int dayTotal[7] = {0};
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            totalPresent[i] += A[i][j];
            dayTotal[j] += A[i][j];
        }
    }
    int maxAttendance = totalPresent[0];
    int topStudent = 1;

    for (i = 1; i < 10; i++) {
        if (totalPresent[i] > maxAttendance) {
            maxAttendance = totalPresent[i];
            topStudent = i + 1;
        }
    }
    int minDay = 1;
    int minDayValue = dayTotal[0];

    for (j = 1; j < 7; j++) {
        if (dayTotal[j] < minDayValue) {
            minDayValue = dayTotal[j];
            minDay = j + 1;
        }
    }
    printf("Weekly Attendance Summary\n");
    printf("-------------------------\n\n");

    printf("Total Present Days:\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d: %d\n", i + 1, totalPresent[i]);
    }

    printf("\nStudent with Highest Attendance: Student %d (%d Days)\n", 
            topStudent, maxAttendance);

    printf("Day with Lowest Overall Attendance: Day %d\n", minDay);

    return 0;
}