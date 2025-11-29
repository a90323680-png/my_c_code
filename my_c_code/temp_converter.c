//write a program that takes a temperature in celsius as input
//and prints the equivalent temperature in fahrenheit
#include<stdio.h>
int main() {
    int celsius;
    printf("enter temperature in celsius : ");
    scanf("%d", &celsius);
    printf("temperature in fahrenheit is = %d", (celsius * 9 / 5) + 32);
    return 0;
}