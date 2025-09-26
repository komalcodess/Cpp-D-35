#include <stdio.h>
#include <string.h>
int main(){
char str[100];
printf("Enter a string: ");
gets(str);

if (str[0]=='a'||str[0]=='e'||str[0]=='i'||str[0]=='o'||str[0]=='u' ||
        str[0]=='A'||str[0]=='E'||str[0]=='I'||str[0]=='O'||str[0]=='U') {
        printf("The first character is a vowel\n");
    } else {
        printf("The first character is not a vowel\n");
    }
}
