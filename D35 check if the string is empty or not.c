#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    printf("Enter a string: ");
    gets(str);

    if (strlen(str)==0) {
        printf("The string is empty\n");
    } else {
        printf("The string is not empty\n");
    }
    return 0;
}
