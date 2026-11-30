/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include <stdlib.h>
#include <time.h>

void task1(){
    unsigned int n;
    printf("Length:");
    scanf("%u",&n);
     if(n < 2){
        printf("The minimum of the length is 2.\n");
        return;
    }
    int arr[n];
    printf("Enter the Array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
   
    int top[2];
    if(arr[0] < arr[1]){
        top[0] = arr[1];
        top[1] = arr[0];
    }
    else{
        top[0] = arr[0];
        top[1] = arr[1];
    }

    for(int i = 2; i < n; i++){
        if(arr[i] > top[1]){ //Greater than second
            if(arr[i] > top[0]){ //Greater than first
                top[1] = top[0];
                top[0] = arr[i];
            }
            else{
                top[1] = arr[i];
            }            
        }
    }
    printf("%d\n",top[1]);
}

void task2(){
    unsigned int n, k;
    printf("Length:");
    scanf("%u",&n);
    int arr[n];
    printf("Enter the Array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter K:");
    scanf("%u", &k);
    for(int i = 0; i < n; i++){
        printf("%d ", arr[(i + n - k) % n]);
    }
    printf("\n");
    return;
}

void task3(){
    int a[5][5], sum = 0;
    srand((unsigned int)time(NULL));
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            a[i][j] = rand() % 101;
            printf("%d ", a[i][j]);
            sum += (i <= j) ? a[i][j] : 0;
        }
        printf("\n");
    }
    printf("Sum = %d\n", sum);

}

void task4(){
    double a[4][5], product = 1;
    srand((unsigned int)time(NULL));
    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 5; j++){
            a[i][j] = (double)rand() / RAND_MAX * 10.0;
            printf("%8.5f ", a[i][j]);
            product *= (i == 0 || i == 3 || j == 0 || j == 4) ? a[i][j] : 1;
        }
        printf("\n");
    }
    printf("Product = %lf\n", product);
}

void task5(){
    int n;
    printf("Please enter n:");
    scanf("%d",&n);
    long long a[2][n];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < n; j++)
            a[i][j] = 0;
    }
    a[0][0] = 1;
    a[1][0] = 1;
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < i; j++){
            int p = i % 2, p0 = (i + 1) % 2;
            if(j == 0){
                a[p][0] = a[p0][0];
            }
            else if(j == i-1){
                a[p][i-1] = a[p0][i-2];
            }
            else{
                a[p][j] = a[p0][j-1] + a[p0][j];
            }
            printf("%d ",a[p][j]);
        }
        printf("\n");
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