/*Write a C program to perform linear search*/
#include<stdio.h>
int main()
{
   int n,i,a[100],k,flag=0;
   printf("Enter number of elements:");
   scanf("%d",&n);
   printf("\nEnter %d elements:\n",n);
   for (i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
   }
   printf("Enter the key value to be searched:");
   scanf("%d",&k);
   for(i=0;i<n;i++)
   {
         if(a[i]==k)
         {
           flag=1;
           printf("Element found in the index %d\n",i);
           break;
         }
   }
   if (flag==0)
      printf("Element not found\n");
   return 0;
}
