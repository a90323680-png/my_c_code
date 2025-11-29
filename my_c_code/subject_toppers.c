//WAP that reads the marks of 5 students in 3 subjects and prints the highest marks in each subjects
#include<stdio.h>
#include<limits.h>
int main() {
    int arr[5][3];
    printf("enter marks of 5 students in 3 marks : \n");
    for(int i = 0; i<5; i++) {
        for(int j = 0; j<3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }
    int max[3] = {INT_MIN, INT_MIN, INT_MIN};
    for(int i = 0; i<5; i++) {
        for(int j = 0; j<3; j++) {
            if(max[j] < arr[i][j]) {
                max[j] = arr[i][j];
            }
        }
    }
    printf("highest marks in mathematics : %d\n", max[0]);
    printf("highest marks in physics : %d\n", max[1]);
    printf("highest marks in computer science : %d\n", max[2]);
    return 0;
}