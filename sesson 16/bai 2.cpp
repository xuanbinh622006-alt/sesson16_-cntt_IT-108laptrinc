#include <stdio.h>

int main() {
    char name[100] = "truong";
    printf("Chuoi la: %s\n", name);

    printf("Cac ky tu trong chuoi la: ");
    for (int i = 0; name[i] != '\0'; i++) {
        printf("%c ", name[i]);
    }

    return 0;
}

