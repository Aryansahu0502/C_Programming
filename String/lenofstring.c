
#include <stdio.h>
#include <string.h>

int main() {
    char name[51];

    fgets(name, 51, stdin);

    int len = strlen(name);

    if (name[len - 1] == '\n') {
        name[len - 1] = '\0';
        len--;
    }

    if (len <= 20) {
        printf("Length: %d Fits", len);
    }
    else {
        printf("Length: %d Too long", len);
    }

    return 0;
}
