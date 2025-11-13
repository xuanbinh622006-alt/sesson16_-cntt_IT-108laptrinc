#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char kyTu[100];   
    int dem[100];     
    int i, j, len, daDem;
    int count = 0;    
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 
    len = strlen(str);


    for (i = 0; i < len; i++) {
        daDem = 0;

 
        for (j = 0; j < count; j++) {
            if (str[i] == kyTu[j]) {
                dem[j]++; 
                daDem = 1;
                break;
            }
        }

      
        if (daDem == 0) {
            kyTu[count] = str[i];
            dem[count] = 1;
            count++;
        }
    }


    for (i = 0; i < count; i++) {
        printf("%c: %d\n", kyTu[i], dem[i]);
    }

    return 0;
}

