# Индивидуальное задание к 13 работе

### Вариант 12
## Условие задачи
![](condition.png)
## 1. Блок-схема
![](scheme.png)
## 2. Реализация программы
```c
#include<stdio.h>
#include<wctype.h>
#include<locale.h>
#include<wchar.h>

int main(void) {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    int count_wrd=0,count_nl=0,in_word=0;
    wchar_t str[100];
    fgetws(str,sizeof(str)/sizeof(wchar_t),stdin);
    str[(int)wcslen(str) - 1] = L'\0';
    for(int i = 0;str[i]!=L'\0';i++){
        if(str[i]==L' '){
            in_word = 0;
        }
        else{
            if (in_word == 0) count_wrd++;
            in_word = 1;
            if(count_wrd%2==0 && iswalpha(str[i])==0) count_nl++;
        }
    }
    printf("%d",count_nl);
    return 0;
}
```
## 3. Информация о разработчике
Лепилин Владислав бТИИ-262
