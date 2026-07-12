/*Write a C program to sort the elements in ascending order using array*/
#include<stdio.h>
int main()
{
   int n,i,a[10],j,temp;
   printf("Enter number of elements:");
   scanf("%d",&n);
   printf("\nEnter %d elements:",n);
   for (i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   printf("Before sorting:\n");
   for (i=0;i<n;i++)
   {
      printf("%d\t",a[i]);
   }
   printf("\n");
   for(i=0;i<n-1;i++)
   {
      for(j=0;j<n-i-1;j++)
      {
         if(a[j]>a[j+1])
         {
            temp=a[j];
            a[j]=a[j+1];
            a[j+1]=temp;
         }
      }
   }
   printf("After sorting:\n");
   for(i=0;i<n;i++)
   {
      printf("%d\t",a[i]);
   }
   printf("\n");
   return 0;
}
