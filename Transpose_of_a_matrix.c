/*Write a C program to find transpose of a matrix*/
#include<stdio.h>
int main()
{
   int a[10][10],trans[10][10];
   int r,c,i,j;
   printf("Enter number of rows and columns:");
   scanf("%d,%d",&r,&c);
   printf("Enter elements of the matrix:\n");
   for(i=0;i<r;i++)
   {
      for(j=0;j<c;j++)
      {
        scanf("%d",&a[i][j]);
      }
   }
   printf("Original matrix:\n");
   for(i=0;i<r;i++)
   {
      for(j=0;j<c;j++)
      {
         printf("%d\t",a[i][j]);
      }
      printf("\n");
    }
   for(i=0;i<r;i++)
   {
      for(j=0;j<c;j++)
      {
         trans[j][i]=a[i][j];
      }
   }
   printf("\nTranspose of the matrix:\n");
   for(i=0;i<c;i++)
   {
      for(j=0;j<r;j++)
      {
         printf("%d\t",trans[i][j]);
      }
      printf("\n");
   }
   return 0;
}
