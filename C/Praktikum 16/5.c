#include <stdio.h>

float masukan(int n);
float average(int n, float total);

int main() {
    int n;
    float total, rata;

    printf("Masukkan jumlah data: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Jumlah data harus lebih dari 0.\n");
        return 1;
    }

    total = masukan(n);
    rata  = average(n, total);

    printf("Rata-rata dari %d data = %.2f\n", n, rata);
    return 0;
}

float masukan(int n) {
    int i;
    float data, total = 0;

    for (i = 1; i <= n; i++) {
        printf("Data ke-%d: ", i);
        scanf("%f", &data);
        total += data;
    }
    return total;
}

float average(int n, float total) {
    return total / n;
}