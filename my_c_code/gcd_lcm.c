//calculates the GCD and LCM
#include<stdio.h>
int main() {
    int a, b, gcd, lcm;
    printf("enter two numbers : ");
    scanf("%d %d", &a, &b);
    for(int i = 1; i <= a && i <= b; i++) {
        if(a % i == 0 && b % i == 0) {
       gcd = i;
        }
    }
    printf("gcd = %d \n", gcd);
    printf("lcm = %d \n", (a * b) / gcd);
    return 0;
}