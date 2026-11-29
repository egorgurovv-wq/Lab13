#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#define N 100

int main(){
    int a[N];
    int el_mas, i;
    int last_zero = -1;
    int sum_mas = 0;

    printf("Введите количество элементов массива(От 1 до %d)", N);
    scanf("%d", &el_mas);

    for (i = 0; i<el_mas; i++){
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
        last_zero = (a[i] ==0) ? i : last_zero;
    }
    if (last_zero != -1 && last_zero != el_mas){
        for (i = last_zero+1; i<el_mas; i++){
            sum_mas += abs(a[i]);
        }
    }
    printf("Сумма всех элементов массива, идущих после последнего нуля = %d", sum_mas);
}