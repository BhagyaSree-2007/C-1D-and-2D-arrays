/*Write a C program to find greatest of n numbers using array*/
#include<stdio.h>
#define n 10
int main()
{
   int i,arr[100],max;
   printf("Enter 10 elements:");
   for (i=0;i<n;i++)
   {
      scanf("%d",&arr[i]);
   }
   max=arr[0];
   for (i=0;i<n;i++)
   {
      if (arr[i]>max)
         max=arr[i];
   }
   printf("Largest element is:%d\n",max);
   return 0;
}
