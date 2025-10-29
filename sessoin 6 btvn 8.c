#include <stdio.h>
#include <math.h>

int main(){
    int number1, number2;
    scanf("%d", &number1);
    scanf("%d", &number2);

    int a = number1;
    int b = number2;

    while(b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }

    int bcnn = (number1 * number2) / a;
    printf("result: %d", bcnn);

    return 0;
}

