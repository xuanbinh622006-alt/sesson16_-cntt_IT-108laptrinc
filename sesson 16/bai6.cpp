#include <stdio.h>
#include <string.h>

int main() {
    char name[100] = "truong 12344";                
    int dem = 0;           
    printf("Chuoi hien tai la: %s\n", name);
    
    for (int i=0; name[i]!=0; i++){
    	if ((name[i]>='a' && name[i]<='z')||(name[i]>='A' && name[i]<='Z') ){
    		dem++;
		}
	}
	
 	printf ("tong ki tu chu cai %d", dem);
  
    return 0;
}

