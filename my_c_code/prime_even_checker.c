//checks the number is prime or not
//checks the number is even or odd
#include<stdio.h>
int main() {
    int a, count = 0;
    printf("enter any number : ");
    scanf("%d", &a);
    for(int i = 1; i <= a; i++) {
        if(a % i == 0) {
            count++;
        }
    }
    if(count == 2) {
        printf("prime number \n");
    }
    else {
        printf("not prime \n");
    }
    if(a % 2 == 0) {
        printf("even number \n");
    }
    else {
        printf("odd number \n");
    }
    return 0;
}