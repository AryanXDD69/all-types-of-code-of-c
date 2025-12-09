#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char pass[50];
    int length, digit = 0, upper = 0, lower = 0;

    printf("Enter password: ");
    scanf("%s", pass);

    length = strlen(pass);


    for(int i = 0; i < length; i++) {
        if(isdigit(pass[i])) digit = 1;
        if(isupper(pass[i])) upper = 1;
        if(islower(pass[i])) lower = 1;
    }


    if(length >= 8 && digit && upper && lower) {
        printf("Strong password.\n");
    }
    else {
        printf("Weak password.\n");
    }

    return 0;
}

