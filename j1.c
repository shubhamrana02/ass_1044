#include<stdio.h>
void main()
{
char str[100],i,v=0;
printf("enter str:-");
fgets(str,sizeof(str),stdin);
for( i=0;str[i]!='\0';i++)
{
if( str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')

{
 v++;
}
}
printf("vowel=%d",v);
 
 

}
