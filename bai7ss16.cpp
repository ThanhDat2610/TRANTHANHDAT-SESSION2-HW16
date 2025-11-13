#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    int i;
    int countLetter = 0, countDigit = 0, countSpecial = 0;

    printf("Nhap chuoi bat ky: ");
    gets(str); // Hoặc dùng fgets(str, sizeof(str), stdin);

    for (i = 0; i < strlen(str); i++) {
        if ((str[i] >= 'a' && str[i] <= 'z') || (str[i] >= 'A' && str[i] <= 'Z')) {
            countLetter++;
        } 
        else if (str[i] >= '0' && str[i] <= '9') {
            countDigit++;
        } 
        else if (str[i] != ' ' && str[i] != '\n') {
            countSpecial++;
        }
    }

    printf("So ky tu la chu cai: %d\n", countLetter);
    printf("So ky tu la chu so: %d\n", countDigit);
    printf("So ky tu dac biet: %d\n", countSpecial);

    return 0;
}
