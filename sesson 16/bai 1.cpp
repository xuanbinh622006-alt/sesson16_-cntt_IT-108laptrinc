#include<stdio.h> 
#include<string.h>

	int main(){
		char name [100];
			printf("nhap chuoi ki tu ");
			fgets(name ,sizeof(name), stdin);
			printf ("ki tu ban vua nhap la %s",name);
		
		int do_dai= strlen(name);
			printf ("do dai ki tu la ");
			printf("%d", do_dai);
		
		return 0;
		
		
		
	}
