/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<float.h>
#include<stdbool.h>
#include<string.h>
#include<stdlib.h>

bool isLowercase(char c){
    return c >= 'a' && c <= 'z';
}

bool isUppercase(char c){
    return c >= 'A' && c <= 'Z';
}

void task1(){
    double array[10], max = DBL_MAX, min = -DBL_MAX, sum = 0;
    for(int i = 0; i < 10; i++){
        scanf("%lf",&array[i]);
        sum += array[i];
        max = max < array[i] ? max : array[i];
        min = min > array[i] ? min : array[i];
    }
    printf("Minium = %lf\nMaximum = %lf\nAverage = %lf\n", min, max, sum / 10);
}

void task2(){
    char input[1000];
    fgets(input, sizeof(input), stdin);
    // printf("%s",input);
    int num_low = 0, num_up = 0, num_nu = 0;
    for(int i = 0; i < 1000; i++){
        if(input[i] == '\0'){
            break;
        }
        num_up += isUppercase(input[i]) ? 1 : 0;
        num_low += (input[i] >= 'a' && input[i] <= 'z') ? 1 : 0;
        num_low += (isUppercase(input[i]) >= 'a' && isLowercase(input[i]) <= 'z') ? 1 : 0;
        num_nu += (input[i] >= '0' && input[i] <= '9') ? 1 : 0;
    }
    printf("lowercase letters:%d\nuppercase letters:%d\nnumeric characters:%d\n",num_low,num_up,num_nu);
}

void task3(){
    char str[1000];
    int sub = 'a' - 'A';
    fgets(str, sizeof(str), stdin);
    for(int i = 0; i < 1000; i++){
        if(str[i] == '\0'){
            break;
        }
        if(isLowercase(str[i])){
            str[i] -= sub;
        }
        else if(isUppercase(str[i])){
            str[i] += sub;
        }
    }
    printf("%s",str);
}

void task4(){
    char str[1000];
    int sub = 'a' - 'A';
    fgets(str, sizeof(str), stdin);
    int len = strlen(str);
    for(int i = len - 2; i >= 0; i--){
        putchar(str[i]);
    }
    putchar('\n');
}

void task5(){
    while(1){
        char in[100];
        printf("Please enter your ID (press 'Q' to quit):");
        fgets(in, sizeof(in), stdin);
        if(in[0] == 'Q'){
            system("cls");
            break;
        }
        int genderCode = in[16] - '0';
        printf("%s", (genderCode % 2 == 0) ? "Female" : "Male");
        putchar('\n');
        system("pause");
        system("cls");
    }
}

int main(){
    // task1();
    // task2();
    // task3();
    // task4();
    // task5();
    return 0;
}