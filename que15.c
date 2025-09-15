// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>

int main() {
    float basic_salary, da, ta, gross_salary;

    printf("Enter the basic salary: ");
    scanf("%f", &basic_salary);

    da = 0.10 * basic_salary;

    ta = 0.12 * basic_salary;

    gross_salary = basic_salary + da + ta;

    printf("the gross salary is %f", gross_salary);

    return 0;

}







