#include <stdio.h>

int main() {
    char str[1000];
    int i, j = 0;

    // Read string including spaces
    fgets(str, sizeof(str), stdin);

    // Remove spaces
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && str[i] != '\n') {
            str[j] = str[i];
            j++;
        }
    }

    // End the modified string
    str[j] = '\0';

    printf("%s", str);

    return 0;
}
