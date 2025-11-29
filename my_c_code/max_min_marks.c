//write a program to read the marks of n subjects 
//and print the highest and lowest marks
#include<stdio.h>
#include<limits.h>
int main () {
  int n;
  printf("enter number of subject : ");
  scanf("%d", &n);
  int arr[n];
   int highest = INT_MIN;
  int lowest = INT_MAX;
  
  for(int i = 0; i<n; i++) {
    scanf("%d", &arr[i]);
  }
 
  for(int i = 0; i<n; i++) {
    if(highest < arr[i]) {
      highest = arr[i];
    }
  }
  for(int i = 0; i<n; i++) {
    if(lowest > arr[i]) {
      lowest = arr[i];
    }
  }
  printf("highest = %d\n", highest);
  printf("lowest = %d\n", lowest);
return 0;
}