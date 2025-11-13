#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i;

    printf("Nhap chuoi bat ky: ");
    gets(str); // hoặc dùng fgets(str, sizeof(str), stdin);

    // Nếu ký tự đầu là chữ thường (a–z), đổi sang chữ hoa (A–Z)
    if (str[0] >= 'a' && str[0] <= 'z') {
        str[0] = str[0] - 32;
    }

    // Duyệt chuỗi, viết hoa chữ cái sau khoảng trắng
    for (i = 1; i < strlen(str); i++) {
        if (str[i - 1] == ' ' && (str[i] >= 'a' && str[i] <= 'z')) {
            str[i] = str[i] - 32;
        }
    }

    printf("Chuoi sau khi viet hoa: %s", str);

    return 0;
}
