#include <stdio.h>

int main() {
    char s[] = "Lap trinh C"; 
    int i;

    printf("Chuoi: %s\n", s);
    printf("Cac ky tu cach nhau 1 dau cach:\n");

    for (i = 0; s[i] != '\0'; i++) {
        printf("%c", s[i]);
        if (s[i + 1] != '\0') {
            printf(" "); 
        }
    }

    printf("\n");
    return 0;
}
