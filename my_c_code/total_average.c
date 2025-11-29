//WAP that takes the number of students and their marks as input and calculates
//total marks and average marks
#include<stdio.h>
int main() {
  int n, sum = 0, average = 0;
  
  printf("enter number of sudent : ");
  scanf("%d", &n);
  int arr[n];
  for(int i = 0; i < n; i++) {
    scanf("%d", &arr[i]);
  }
  for(int i = 0; i < n; i++) {
    sum = sum + arr[i];
  }
  printf("total marks = %d\n", sum);
    average = sum/n;
    printf("average marks = %d\n", average);

  return 0;
}