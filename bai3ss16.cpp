#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "Lap trinh C rat hay";  
    int i;

    printf("Chuoi ban dau: %s\n", s);
    printf("Chuoi dao nguoc: ");

    for (i = strlen(s) - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }

    printf("\n");
    return 0;
}
