

#include<stdio.h>
int main()
{
int a[100][100],b[100][100],add[100][100] ;
 int r,c,j,i;
 printf("Enter the row:-");
 scanf("%d",&r);
 printf("Enter the colum:-");
 scanf("%d",&c);
 for(i=0;i<r;i++){
 for(j=0;j<c;j++) {
 printf("a[%d][%d]=",i,j);
 scanf("%d",&a[i][j]);
 }
 }
 
 for(i=0;i<r;i++){
 for(j=0;j<c;j++){
 printf("b[%d][%d]=",i,j);
 scanf("%d",&b[i][j]);
 }
 }
 
 for(i=0;i<r;i++){
 for(j=0;j<c;j++){
 add[i][j]=a[i][j]+b[i][j];
 }
 }
 
  printf("\n a  matrix\n") ;
 for(i=0;i<r;i++){
 for(j=0;j<c;j++) {
 printf(" %d ",a[i][j]);
 }
 printf("\n");
 }
 
  
  printf("\n b  matrix\n") ;
 for(i=0;i<r;i++){
 for(j=0;j<c;j++){
 printf(" %d ",b[i][j]);
 }
 printf("\n");
 }
 
 printf("\nadd matrix\n");
 for(i=0;i<r;i++){
 for(j=0;j<c;j++){
 printf(" %d ",add[i][j]);
 }
   printf("\n");
 }
 return 0;
}
