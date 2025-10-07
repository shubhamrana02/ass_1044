# include<stdio.h>
void main()
 {
     char str[100];
     int i,len=0;
     printf("enter a string:-");
     scanf("%s",str);
     for(i=1;str[i]=!'\0';i++)
     {
          len++;
     }
     for(i=len;len>=0;len--)
     {
        printf("%s",str[i]);
     }
  }
