#include <stdio.h>

int main() {
    float day, cao, dientich;

    // Nhập dữ liệu
    printf("Nhap do dai canh day cua tam giac: ");
    scanf("%f", &day);

    printf("Nhap chieu cao cua tam giac: ");
    scanf("%f", &cao);

    // Tính diện tích tam giác
    dientich = 0.5 * day * cao;

    // In kết quả với 2 chữ số thập phân
    printf("Dien tich tam giac la: %.2f\n", dientich);

    return 0;
}
