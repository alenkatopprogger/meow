#include <stdio.h>

int main(void) {
    int a = 433;
    if (a == 433) {
        int z1 = 1;
        printf("%d \n", z1);
        printf("Hello, World\n");
    }

    int z2 = 2;
    printf("%d \n", z2);

    char b1 = 'H';
    char b2 = 'e';
    char b3 = 'l';
    char b4 = 'o';
    printf("%c%c%c%c%c \n", b1,b2,b3,b3,b4);
    
    int x = 10;
    int y = 25;

    y -= 12;
    if (x < y && x >= 10 && y < 50) {
        printf("пора бы посмотреть мем с котиком\n");
    }

    int q = 123;
    if (q == x)
        printf("meow\n");
    
    else 
        printf("gav\n");
    return 0;
}