/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<time.h>

long long lcm(int m, int n){
    int g = gcd(m,n);
    return m / g * n;
}

int gcd(int m, int n){
    int remainder = n;
    while(remainder != 0){
        remainder = m % n;
        m = n;
        n = remainder;
    }
    return m;
}

unsigned int MonkeyProblem(){
    int res = 1;
    for(int i = 0; i < 6; i++){
        res = (res + 1) * 2;
    }
    return res;
}

void ChickenProblem(){
    for(int i = 20; i >= 0; i--){
        for(int j = 0; j * 3 <= 100 - 5 * i; j++){
            int chick = (100 - 5 * i - 3 * j) * 4;
            if(i + j + chick == 100){
                printf("Cock:%d, Hen:%d, Chick:%d\n",i,j,chick);
                return;
            }
        }
    }
}

void task4(){
    for(int i = 1; i <= 1000; i++){
        int a = i / 1000,
        b = i / 100 % 10,
        c = i / 10 % 10,
        d = i % 10;
        if(i == pow(a,3) + pow(b,3) + pow(c,3) + pow(d,3)){
            printf("%d ",i);
        }
    }
    printf("\n");
}

void task3(){
    int num = rand() % 101;
    int input;
    for(int i = 0; i < 7; i++){
        printf("Let's guess the number:");
        scanf("%d",&input);
        if(input < 0 || input > 100){
            printf("Your input should be between 0 and 100.\n");
        }
        else if(num < input){
            printf("Too Large!\n");
        }
        else if(num > input){
            printf("Too Small!\n");
        }
        else if(num == input){
            printf("Correct!\n");
            return;
        }
    }
    printf("You have run out of IQ!\n");
}

int main(){
    srand((unsigned int)time(NULL));
    
    // int m, n;
    // scanf("%d %d", &m, &n);
    // printf("%d\n%lld",gcd(m,n),lcm(m,n));

    // printf("%u", MonkeyProblem());

    // ChickenProblem();

    // task3();

    task4();

    return 0;
}