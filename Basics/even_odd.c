#include<stdio.h>
int main(){
  int n;
  int flag=0;
  printf("Enter the number:");
  scanf("%d",&n);
  if(n%2==0){
    flag=1;
  }
  else {
    flag=0;
  }

  if(flag==1){
    printf("It is an even number");
  }
  else{
    printf("It is an odd number");
  }
  return 0;
