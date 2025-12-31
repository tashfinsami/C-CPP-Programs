
#include <stdio.h>

int main() {
    int a = 5, b = 10;
    printf("a = %d\nb = %d\n\n", a, b);

    int *p = &a;
    //*p = 7;
    //printf("a = %d\nb = %d\n\n", a, b);

    int **q = &p;
    //*q = &b;
    //*p = 12;
    //printf("a = %d\nb = %d\n\n", a, b);

    int ***r = &q;
    //**r = &a;
    //*p = 15;
    //printf("a = %d\nb = %d\n\n", a, b);


    printf("%d\n%d\n%d\n%d\n\n", ***r, **q, *p, a);
    printf("%d\n%d\n%d\n%d\n\n", **r, *q, p, &a);
    printf("%d\n%d\n%d\n\n", *r, q, &p);
    printf("%d\n%d\n\n", r, &q);
    printf("%d\n\n", &r);

    return 0;
}
