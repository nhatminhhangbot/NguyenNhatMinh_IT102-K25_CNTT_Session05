#include <stdio.h>
#include <math.h>

int main() {
	int age;
	const float ticket = 20000;
	float price;
	printf("Nhap tuoi: ");
	scanf("%d", &age);
	
	if(age <= 0) {
		printf("Tuoi khong hop le\n");
		return 0;
	} 
	if (age < 6) {
		price = 0;
	} else if (age < 19) {
		price = ticket * 0.5;
	} else if (age <= 60) {
		price = ticket;
	} else {
		price = ticket * 0.7;
	}
	printf("So tien ve: %.0f VND\n", price);
	return 0;
}
