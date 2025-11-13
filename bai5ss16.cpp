#include <stdio.h>
#include <string.h>

int main(){
	char str[100];
	int i;
	char none =' ';
	int count=1;
	printf( "Nhap chuoi ki tu: ");
	fgets(str, 100, stdin);
	printf("Hay dem ky tu: %s", str);
	int lenght=strlen(str);
	for(i=0;i<lenght;i++){
		if(str[]==none){
			printf("Ban chua nhap j ca");
			break;
		}
		if(str[i]==' '){
			count++;
		}
	}
	printf("count: %d", count);
	
	
	return 0;
}