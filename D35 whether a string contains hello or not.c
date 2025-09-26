#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    gets(str);

    if (strstr(str, "hello") !=NULL) {
        printf("The string contains 'hello'.");
    } else {
        printf("The string does not contain 'hello'.");
    }
    return 0;
}
