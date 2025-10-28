#include <stdio.h>
#include <math.h>

int main() {
    float salaryCoefficient, bonus = 0, totalSalary;
    int workingDayperMonth, positionChoice;
    float positionAllowance;
    const float EMPLOYEE_ALLOWANCE = 500000, TEAM_LEADER_ALLOWANCE = 1000000, MANAGER_ALLOWANCE = 2000000;
    printf("Nhap he so luong: ");
    scanf("%f", &salaryCoefficient);
    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &workingDayperMonth);
    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &positionChoice);

    if(workingDayperMonth > 26) {
        bonus = 200000 * (workingDayperMonth - 26);
    }

    switch(positionChoice) {
        case 1:
            positionAllowance = EMPLOYEE_ALLOWANCE;
            break;
        case 2:
            positionAllowance = TEAM_LEADER_ALLOWANCE;
            break;
        default:
            positionAllowance = MANAGER_ALLOWANCE;
            break;
    }
    totalSalary = workingDayperMonth * 160000 * salaryCoefficient + positionAllowance + bonus;
    printf("Tong luong trong thang: %.2f VND\n", totalSalary);
    return 0;
}
