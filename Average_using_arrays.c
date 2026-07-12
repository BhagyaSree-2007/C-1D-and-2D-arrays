/*Write a C program to find total and average of marks of students*/
#include<stdio.h>
int main()
{
   float marks[100],t=0,avg;
   int n,i;
   printf("Enter total number of students:");
   scanf("%d",&n);
   printf("Enter marks:");
   for (i=0;i<n;i++)
   {
      scanf("%f",&marks[i]);
   }
   for (i=0;i<n;i++)
   {
      t=t+marks[i];
   }
   avg=t/n;
   printf("\nTotal:%f",t);
   printf("\nAverage:%f\n",avg);
   return 0;
}
