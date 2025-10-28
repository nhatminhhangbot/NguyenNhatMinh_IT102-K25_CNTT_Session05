#include <stdio.h>

int main() {
	char kyTu;
	printf("Nhap ky tu: ");
	scanf("%c", &kyTu);
	
	if(kyTu >= 'A' && kyTu <= 'Z') {
		kyTu += 32;
		printf("Ky tu tuong ung la: %c", kyTu);
	} else if (kyTu >= 'a' && kyTu <= 'z') {
		kyTu -= 32;
		printf("Ky tu tuong ung la: %c", kyTu);
	} else {
		printf("Khong phai chu cai");
	}
	return 0;
}
