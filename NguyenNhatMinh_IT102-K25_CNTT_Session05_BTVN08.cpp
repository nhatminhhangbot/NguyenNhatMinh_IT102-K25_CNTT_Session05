#include <stdio.h>
#include <math.h>

int main() {
	int waterConsumption;
	float totalAmount;
	printf("Nhap so m^3 nuoc tieu thu: ");
	scanf("%d", &waterConsumption);
	
    if (0 < waterConsumption <= 10) {
        totalAmount = waterConsumption * 6000;
    } else if (waterConsumption <= 20) {
        totalAmount = 10 * 6000 + (waterConsumption - 10) * 7000;
    } else if (waterConsumption <= 30) {
        totalAmount = 10 * 6000 + 10 * 7000 + (waterConsumption - 20) * 8500;
    } else {
        totalAmount = 10 * 6000 + 10 * 7000 + 10 * 8500 + (waterConsumption - 30) * 10000;
    }
    printf("So tien nuoc phai tra la: %.1f VND\n", totalAmount);
	return 0;
}
