//total number of students present
//total number of students absent
#include<stdio.h>
int main() {
    int n;
    printf("enter total number of students in the class : ");
    scanf("%d", &n);
    int arr[n];
    printf("enter attendance (0 or 1) : \n");
    for(int i = 0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    int present = 0;
    int absent = 0;
    for(int i = 0; i<n; i++) {
       if(arr[i] == 1) {
        present++;
       }
       if(arr[i] == 0) {
        absent++;
       }
    }
    printf("total number of student present is = %d \n", present);
    printf("total number of student absent is = %d \n", absent);
    return 0;
}