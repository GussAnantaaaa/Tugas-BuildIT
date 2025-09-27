#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    float a,b;
    float sum = 0;
    scanf("%f", &a);
    scanf("%f", &b);
    
    for (float i = a; i <= b; i += 1.0){
        sum += i;
    }
    
    printf ("%.f", sum);
    return 0;
}