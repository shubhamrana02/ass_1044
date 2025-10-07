#include<stdio.h>
#include<string.h>
int main()
{
char s1[100], s2[100];
printf("enter string 1:-");
fgets(s1,sizeof(s1),stdin);
printf("enter string 2:-");
fgets(s1,sizeof(s2),stdin);


int len1=strlen(s1);
int len2=strlen(s2);
if(len1>len2)
{
printf("s1 is longer");
}
else if(len1<len2)
{
printf("s2 is longer");
}
else
{
printf("string are equal");
}

return 0;
}
