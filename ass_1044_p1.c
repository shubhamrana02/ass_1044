#include<stdio.h>
#include<string.h>
int main ()
{
  char s1[100],s2[100];
  printf("Enter first string:-");
  fgets(s1,sizeof(s1),stdin);
   printf("Enter second string:-");
  fgets(s2,sizeof(s2),stdin);
  
  int len1=strlen(s1);
  int len2=strlen(s2);
  
  if(len1>len2)
  {
  printf("len 1 is longer");
  }
  else if(len2>len1)
  {
  printf("len 2 is longer");
  }
  else
  {
  printf("botj are equal");
  }
}
