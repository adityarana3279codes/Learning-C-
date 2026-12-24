#include<stdio.h>
int main(){
  int a,b,c,max;
  printf("enter three numbers");
  scanf("%d%d%d",&a,&b,&c);
  max=a;
  if (max<b)
    max=b;
  if (max<c)
    max=c;
  printf("largest is %d",max);
  return 0;
}
  
