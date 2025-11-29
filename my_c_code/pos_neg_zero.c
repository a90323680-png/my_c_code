//positive count, negative count, zero count
#include<stdio.h>
int main() {
    int n;
    printf("enter the number of readings : ");
    scanf("%d", &n);
    int arr[n];
    int positivecount = 0, negativecount = 0, zerocount = 0;
    for(int i = 0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i<n; i++) {
        if(arr[i] > 0) {
            positivecount++;
        }
        else if(arr[i] < 0) {
            negativecount++;
        }
        else {
            zerocount++;
        }
    }
    printf("positive = %d\n", positivecount);
     printf("negative = %d\n", negativecount);
      printf("zero = %d\n", zerocount);
    return 0;
}
