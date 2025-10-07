#include<stdio.h>
int main()
{
int n,i,b[100],d,j;
 printf("enter value:-");
 scanf("%d",&n);          
 if(n==0)
 {
  printf("hexa number;-0");
}
 printf(" hexa number:-");
for(i=0;n>0;i++)
{
 b[i]=n%16;
 n=n/16;
                  }
for(j=i-1;j>=0;j--)
{
 printf("%d",b[j]);
 }
 return 0;
 }
