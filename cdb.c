#include<stdio.h>

main()
{
 int n,a,r=0;
 scanf("%d",&n);
 while(n>=1)
 {                                  /*1st line*/    /*2nd line*/
     a=n%10;                        /*a=43%10=3*/   /*a=4%10=4*/
     r=r*10+a;                      /*r=0*10+3=3*/  /*r=3*10+4=34(RESULT)*/
     n=n/10;                        /*n=43/10=4*/   /*n=4/10=0(<1)*/
 }
 printf("%d",r);
}
