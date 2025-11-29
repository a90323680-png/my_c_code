//total price = x, total loss = y, net balance = z
//x -- sum of all positive numbers
//y -- sum of all negative numbers convert to positive value
//z -- x-y
#include<stdio.h>
int main() {
    int n;
    printf("enter number of days : ");
    scanf("%d", &n);
    int arr[n];
    printf("enter daily positive or negative values : \n");
    for(int i = 0; i<n; i++) {
        scanf("%d", &arr[i]);
    }
    int positivesum = 0;
    int negativesum = 0;
    for(int i = 0; i<n; i++) {
        if(0 < arr[i]) {
            positivesum += arr[i];
        }
        else {
          negativesum += -arr[i];
        }
    }
    printf("total profit : %d\n", positivesum);
    printf("total loss : %d\n", negativesum);
    printf("net balance  : %d\n", positivesum - negativesum);
    return 0;
}