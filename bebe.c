#include <stdio.h>

int main() {
    int s = 0;
    int a = 1;
    int numbers[5] = {1,3,5,7,9};

    if (numbers[0] < numbers[2]) {
        printf("круто!\n");
    }
    
    size_t count = sizeof(numbers) / sizeof(numbers[0]);
    for(size_t i =0; i < count; i++)
    {
        printf("numbers[%zu] = %d \n", i, numbers[i]);
    }

    while (a <= 10) {
        s = s + a;
        a++;
    }

    for (int i = 0; i < 3; i++)
    {
        printf("%d * %d = %d \n", i, i,  i * i);
    }

    printf("%d\n", s);

    if (a=55) {
        printf("Ура, я молодец\n");

    }

    return 0;
}