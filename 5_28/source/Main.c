#include <stdio.h>

char changeCase(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A'); 
    }
    else if (c >= 'a' && c <= 'z') {
        return c - ('a' - 'A');  
    }
    else {
        return c;  
    }
}

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    printf("Changed case: %c\n", changeCase(ch));

    return 0;
}
