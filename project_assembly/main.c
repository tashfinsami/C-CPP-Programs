#include<stdio.h>

int main() {
    char* str = "Hello World";
    int ret;

    asm volatile(
        "call puts"
        : "=a" (ret), "+c" (str)
        :
        : "rdx", "rdi", "rsi", "r8", "r9", "r10", "r11");

    printf("Hello World");
    return 0;
}
