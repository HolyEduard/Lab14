# Индивидуальное задание к 14 работе

### Вариант 12
## Условие задачи
![](condition.png)
## 1. Блок-схема
![](scheme.png)
## 2. Реализация программы
```c
#include<stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>

double task3(double *ptr_array, int n,int k);
double* full_elements(double *ptr_array, int n);

int main() {
    int N = 200,k;
    double array[N];
    full_elements(array,N);
    puts("Введите k");
    scanf("%d",&k);
    printf("Минимальное значение: %lf",task3(array,N,k));
    return 0;
}
double task3(double *ptr_array, int n,int k){
    double min = 20;
    for(int i = k+1;i<n;i++){
        if(ptr_array[i]<min) min = ptr_array[i];
    }
    return min;
}
double* full_elements(double *ptr_array, int n){
    double x = 2,a=0.01;
    for (int i = 0;i<n;i++){
        x+=a;
        ptr_array[i] = fabs(log(x))-pow(x-2,2);
    }
}
```
## 3. Информация о разработчике
Лепилин Владислав бТИИ-262
