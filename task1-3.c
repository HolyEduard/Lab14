#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES 
#include<math.h>
#include<locale.h>
void task1();
double* full_elements(double *ptr_array, int n);
int put_elements(double *ptr_array, int n);
double* calc_elements(double *ptr_array, int n);
void task2();
double sum_elements(double *ptr_array, int begin, int end);
int find_element(double *ptr_array, int n, double element); 
double task3(double *ptr_array, int n,int k);

int main(){
    setlocale(LC_ALL,"ru_RU.UTF-8");
    task2();
    return 0;
}
void task1(){
    int N = 200,size;
    double array[N];
    printf("Введите размер массива > ");
    scanf("%d", &size);
    full_elements(array, size);
    put_elements(array, size);
    calc_elements(array, size);
    put_elements(array, size);
}
double* full_elements(double *ptr_array, int n){
    double x = 2,a=0.01;
    for (int i = 0;i<n;i++){
        x+=a;
        ptr_array[i] = fabs(log(x))-pow(x-2,2);
    }
}
int put_elements(double *ptr_array, int n){
    for(int i = 0;i<n;i++){
        printf("%d) %lf\n",i+1,ptr_array[i]);
    }
}
double* calc_elements(double *ptr_array, int n){
    for(int i = 0;i<n;i++){
        if(ptr_array[i]==0) ptr_array[i] = i+1;
    }
}
void task2(){
    int start,end, N=200;
    double array[N],a;
    puts("Введите начальный и конечный индекс");
    scanf("%d%d",&start,&end);
    puts("Введите искомый элемент");
    scanf("%lf",&a);
    full_elements(array, N);
    printf("Сумма: %lf Индекс элемента: %d", sum_elements(array,start,end),find_element(array,N,a));
}
double sum_elements(double *ptr_array, int begin, int end){
    double sum;
    for(int i = begin;i<=end;i++){
        sum+=ptr_array[i];
    }
    return sum;
}
int find_element(double *ptr_array, int n, double element){
    for(int i = 0;i<n;i++){
        if(ptr_array[i]==element) return i;
    }
    return -1;
}
double task3(double *ptr_array, int n,int k){
    double min = 20;
    for(int i = k+1;i<n;i++){
        if(ptr_array[i]<min) min = ptr_array[i];
    }
    return min;
}