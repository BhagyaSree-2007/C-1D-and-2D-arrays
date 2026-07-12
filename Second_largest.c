/*Write a C program to find 2nd largest number from an array*/
#include<stdio.h>
int main()
{
   int n,i,a[100],j,t;
   printf("Enter number of elements:");
   scanf("%d",&n);
   printf("\nEnter %d elements:",n);
   for (i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   for(i=0;i<n-1;i++)
   {
      for(j=0;j<n-i-1;j++)
      {
         if(a[j]<a[j+1])
         {
            t=a[j];
            a[j]=a[j+1];
            a[j+1]=t;
         }
      }
   }
   printf("2nd largest number:%d\n",a[1]);
   return 0;
}
