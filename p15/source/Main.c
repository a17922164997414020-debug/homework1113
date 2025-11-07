#include <stdio.h>
#include <stdlib.h>

int maximum(int x, int y, int z); // 函數原型 (Function Prototype)

int main(void)
{
    int number1;
    int number2;
    int number3;

    printf("Enter three integers:");
    scanf("%d %d %d", &number1, &number2, &number3);

    printf("Maximum is: %d\n", maximum(number1, number2, number3));

    system("pause");
    return 0;
}

// 函數定義 (Function Definition) - 找出三個整數中的最大值
int maximum(int x, int y, int z)
{
    int max = x; // 假設 x 是最大值

    if (y > max) {
        max = y; // 如果 y 更大，更新 max
    }

    if (z > max) {
        max = z; // 如果 z 更大，更新 max
    }

    return max;
}