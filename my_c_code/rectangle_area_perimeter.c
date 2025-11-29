//write a program that takes two integers as input the length and width of the rectangle and prints the area and primeter 
#include<stdio.h>
int main() {
    int length, breath;

    printf("enter length : ");
    scanf("%d", &length);

    printf("enter breath : ");
    scanf("%d", &breath);

    printf("rectangle of area is = %d \n", length * breath);
    printf("rectangle of primeter is = %d \n", 2*(length + breath));
    
    return 0;
}