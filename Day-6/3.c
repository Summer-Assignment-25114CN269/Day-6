#include <stdio.h>

int countSetBits(int n) {
    int count = 0;
    while (n) {
        count += n & 1;
        n >>= 1;
    }
    return count;
}

int main() {
    int num = 103; 
    printf("Set bits: %d\n", countSetBits(num));
    return 0;
}   