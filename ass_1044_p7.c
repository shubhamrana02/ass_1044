 

#include<stdio.h>
void main()
{
 int a,b,c,d,e,largest;
 printf("Enter the five number:-");
 scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
 largest=a;
 if(b>largest)
 largest=b;
 if(c>largest)
 largest=c;
 if(d>largest)
 largest=d;
 if(e>largest)
 largest=e;
 
 
 printf("largest number is=%d",largest);
}
