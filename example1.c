#include <stdio.h>

int main(){

    char c = 'A';
    char key = 7;

    printf("Original: %c\n", c);

    c ^= key;
    printf("XOR: %c\n", c);

    c ^= key;
    printf("Decoded: %c\n", c);

    return 0;
}
