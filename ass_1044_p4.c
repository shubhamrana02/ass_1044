#include<stdio.h>
int main()
{
int r,c,i,j;
int a[100][100],b[100][100],sub[100][100];
printf("enter the row:-");
scanf("%d",&r);
printf("enter the colum");
scanf("%d",&c);
printf("enter 1 matrix:-");
for(i=0;i<r;i++)
   {
for(j=0;j<c;j++)
   {
scanf("%d",&a[i][j]);
    }
    }
   
   printf("enter  2matrix:-");
for(i=0;i<r;i++)
   {
for(j=0;j<c;j++)
   {
scanf("%d",&b[i][j]);
   }
   
   }
   
  
   for(i=0;i<r;i++)
   {
for(j=0;j<c;j++)
   {
   sub[i][j]=a[i][j]-b[i][j];
   }
   }
   
   
   
printf("first matrix:--\n");
for(i=0;i<r;i++){
for(j=0;j<c;j++){
printf(" %d ",a[i][j]);
}
printf("\n");
}

printf("second matrix:-\n");
for(i=0;i<r;i++){
for(j=0;j<c;j++){
printf(" %d ",b[i][j]);
}
printf(" \n");
}

   printf("print sub:-\n");
   for(i=0;i<r;i++)
   {
for(j=0;j<c;j++)
   {
printf(" %d ",sub[i][j]);
   }
   printf("\n");
   }
return 0;
}
