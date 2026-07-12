/*Write a C program to get n numbers from user and find the sum of odd numbers*/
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
      if (num[i]%2==1)
         sum+=num[i];
   }
   printf("Sum of odd elements:%d\n",sum);
   return 0;
}
