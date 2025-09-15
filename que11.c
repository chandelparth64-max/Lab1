// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
#include <math.h>

int main() {
    double number, n, result;

    printf("Enter the number: ");
    scanf("%lf", &number);

    printf("Enter the value of N ");
    scanf("%lf", &n);
    
    result = pow(number, 1.0 / n);

    printf("The %.0lfth root of %.2lf is: %.6lf\n", n, number, result);

    return 0;

}