//WAP that takes an integer as input and
//checks wheather it is even or odd
//checks wheather it is divisible by 5 or not
#include<stdio.h>
int main() {
    int a;
    printf("enter any number : ");
    scanf("%d", &a);
    if(a % 2 == 0) {
        printf("even number \n", a);
    }
    else {
        printf("odd number \n", a);

    }
    if(a % 5 == 0) {
        printf("divisible by 5 \n");
    }
    else {
        printf("not divisible by 5 \n");
    }
    return 0;
}