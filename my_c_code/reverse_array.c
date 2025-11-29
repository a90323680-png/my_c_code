//reverse order on a single line separated by spaces
#include<stdio.h>
int main() {
    int n;
    printf("enter the number of days : ");
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int i = n-1; i>=0; i--) {
       printf("%d   ", arr[i]);
    }
    return 0;

}