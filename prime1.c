#include<stdio.h>
void main()
{
 int i, prime=0,j,c;
 for(i=2;i<=20;i++)
 {
 prime =1;
for(j=2;j<i;j++)
{
if(i%j==0)
{
prime=0;
break;
}
}
if(prime==1)
printf("%d",i);
}
}
