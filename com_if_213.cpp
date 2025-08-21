#include<stdio.h>
int main()
{
    /* this program is  for print largest and smallest*/
    int a, b,c;
    printf ("enter three values");
    scanf("%d%d%d", &a,&b,&c);
    if ( a==b && a==c )
        printf("All values are equal");

        else
   {
        if(a>=b && a>=c)
       printf("%d is the largest. \n",a);
       else
       if (b>=a && b>=c)
       printf("%d is the largest.\n",b);
       else
       printf("%d is the largest.\n",c);

       if ( a<=b && a<=c)
       printf("%d is the smallest.\n" ,a);
       else
       if (b<=a && b<=c)
       printf("%d is the smallest.\n" ,b);
       else
       printf("%d is the smallest.\n" , c);
       }

   }










