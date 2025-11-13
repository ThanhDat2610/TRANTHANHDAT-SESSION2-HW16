#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char ch;
    int i, count = 0;

    printf("Nhap chuoi bat ky: ");
    fgets(str, 100, stdin); 
    printf("Nhap 1 ky tu bat ky: ");
    scanf("%c", &ch);

    for (i = 0; i < strlen(str); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}
