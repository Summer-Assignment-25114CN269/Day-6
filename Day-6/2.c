#include <stdio.h>

int main() {
    long long binaryNumber;
    int decimalNumber = 0, base = 1, remainder;

    printf("Enter a binary number: ");
    scanf("%lld", &binaryNumber);

    while (binaryNumber != 0) {
        remainder = binaryNumber % 10;       
        decimalNumber += remainder * base;   
        base *= 2;                           
        binaryNumber /= 10;                  
    }

    printf("The binary number %lld is equal to decimal %d\n", binaryNumber, decimalNumber);
    return 0;
}   