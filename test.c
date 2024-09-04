/*#include <stdio.h>

struct s_type {
    int i;
    double d;
};

void f(struct s_type *temp) {
    printf("%d\n%f", temp->i, temp->d);
}
int main(void)
{
    struct s_type var0;
    struct s_type *var1;
    var1 = &var0;
    var1->i = 99;
    var1->d = 98.6;
    f(var1);
    return 0;
}*/

#include <stdio.h>

// Function definition that takes a pointer to an integer
void modifyValue(int *ptr) {
    // Dereference the pointer to access the value at the memory address
    // and change it to 50
    *ptr = 50;
    printf("Inside the function, value is: %d\n", *ptr);
}

int main() {
    int original_value = 10;
    printf("Before function call, value is: %d\n", original_value);

    // Pass the address of original_value to the function
    modifyValue(&original_value);

    printf("After function call, value is: %d\n", original_value);

    return 0;
}

