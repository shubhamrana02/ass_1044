#include<stdio.h>
void main()
{
 int i, prime=0,n;
 printf("enter a value:-");
 scanf("%d",&n);

for(i=1;i<=n;i++)
{
if(n%i==0)
{
prime++;
}
}
if(prime==2)
printf("%d is prime",n);
else
printf("%d is not prime",n);
return 0;
}
