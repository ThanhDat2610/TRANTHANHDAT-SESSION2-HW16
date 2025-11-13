#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	printf( "Nhap chuoi ki tu: ");
	fgets(str, 100, stdin);
	printf("Hay dem ky tu: %s", str);
	
	
	return 0;
}