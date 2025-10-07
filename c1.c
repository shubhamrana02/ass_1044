//write a prog to give value from the user and convert into binary
#include<stdio.h>
int main()
{
int n,i,b[100],d,j;
 printf("enter value:-");
 scanf("%d",&n);          
 if(n==0)
 {
  printf("binary number;-0");
}
 printf(" binary number:-");
for(i=0;n>0;i++)
{
 b[i]=n%2;
 n=n/2;
                  }
for(j=i-1;j>=0;j--)
{
 printf("%d",b[j]);
 }
 return 0;
 }
