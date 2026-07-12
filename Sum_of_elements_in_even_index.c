/*Write a C program to find the sum of elements in even index*/
#include<stdio.h>
int main()
{
   int n,i,num[10],sum=0;
   printf("Enter number of elements:");
   scanf("%d",&n);
   printf("\nEnter the elements:");
   for (i=0;i<n;i++)
   {
      scanf("%d",&num[i]);
   }
   for (i=0;i<n;i++)
   {
      if (i%2==0)
         sum+=num[i];
   }
   printf("Sum of elements of even index:%d\n",sum);
   return 0;
}
