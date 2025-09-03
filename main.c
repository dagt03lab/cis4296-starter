#include <stdio.h>

int main() {
    char name[50];  // create a string (array of characters) with max length 49

    printf("Enter your name: ");
    scanf("%49s", name);  // read input safely (max 49 characters)

    printf("Hello, %s! Nice to meet you.\n", name);

    return 0;
}