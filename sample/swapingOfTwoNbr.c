#include <stdio.h>
int main() {
    int a=20, b=10, c=30, temp;
    temp = a;
    a=b;
    b=c;
    c=temp;
    printf("a=%d, b=%d, c=%d", a, b, c);
}