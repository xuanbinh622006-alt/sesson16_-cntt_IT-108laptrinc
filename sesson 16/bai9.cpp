#include <stdio.h>
#include <string.h>

int main() {
    char mang[100];
    char xoa;
    
  
    printf("Nhap chuoi: ");
    fgets(mang , sizeof( mang ), stdin);
    mang[strcspn(mang , "\n")] = 0; 
    
  
    printf("Nhap ky tu can xoa: ");
    scanf("%c", & xoa);

    int i, j = 0;
    char mang_da_xoa[100];

  
    for (i = 0; mang[i] != '\0'; i++) {
        if (mang [i] != xoa) {
            mang_da_xoa [j++] = mang [i];
        }
    }
    mang_da_xoa [j] = '\0'; 
   
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", xoa, mang_da_xoa);

    return 0;
}

