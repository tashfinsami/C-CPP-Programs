#include<stdio.h>

main()
{
    int a,c=10;
    scanf("%d",&a);
    switch(a)
    {
    case 2:
        switch(c)
        {
        case 100:
            printf("100");
            break;
        }
        break;
    case 23:
        printf("a>>b");
        break;
    default:
        printf("b>>a");
        break;
    }



}
