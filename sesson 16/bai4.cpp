#include <stdio.h>
#include <string.h>

int main() {
    char str[100] = "truong 12344"; 
    char nhap;                 
    int count = 0;           

    printf("Chuoi hien tai la: %s\n", str);

    printf("Nhap mot ky tu bat ky: ");
    scanf("%c", &nhap);


    for (int i = 0; i < strlen(str); i++) {
        if (str[i] == nhap) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", nhap, count);

    return 0;
}

