/*Write a C program to print array elements in reverse order*/
#include<stdio.h>
int main()
{
   int n,i,num[100];
   printf("Enter number of elements:");
   scanf("%d",&n);
   printf("\nEnter the elements:");
   for (i=0;i<n;i++)
   {
      scanf("%d",&num[i]);
   }
   printf("Elements in reverse order:\n");
   for (i=n-1;i>=0;i--)
   {
      printf("%d\t",num[i]);
   }
   printf("\n");
   return 0;
}
