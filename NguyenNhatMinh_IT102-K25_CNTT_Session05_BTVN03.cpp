#include <stdio.h>

int main() {
	int average;
	printf("Nhap vao diem trung binh: ");
	scanf("%d", &average);
	
	if(average >= 8) {
		printf("Hoc luc gioi\n");
	} else if (average >= 6.5) {
		printf("Hoc luc kha\n");
	} else if (average >=5) {
		printf("Hoc luc trung binh\n");
	} else {
		printf("Hoc luc yeu\n");
	}
	return 0;
}
