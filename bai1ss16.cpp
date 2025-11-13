#include <stdio.h>
#include <string.h>

int main() {
    char s[100];

    printf("Nhap mot chuoi bat ky: ");
    fgets(s, sizeof(s), stdin);   // nhập chuỗi có khoảng trắng

    // Xóa ký tự '\n' nếu có ở cuối chuỗi
    int len = strlen(s);
    if (s[len - 1] == '\n') {
        s[len - 1] = '\0';
        len--;
    }

    printf("Chuoi vua nhap: %s\n", s);
    printf("Do dai chuoi: %d\n", len);

    return 0;
}
