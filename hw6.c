/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<math.h>
#include<stdbool.h>
#include<string.h>

double taylor(double multi, double up, long long down, int dn){
    double res = up / down;
    if(fabs(res) < 1e-5){
        return res;
    }
    else{
        return res + taylor(multi, up * multi, down * (dn + 1) * (dn + 2) * (-1), dn + 2);
    }
}

void task1(double x){
    printf("%lf\n",taylor(x * x, x, 1, 1));
}

void task2(short a, int n){
    if(a < 0 || a > 9){
        printf("a should be a single-digit number.\n");
    }
    long long res = 0;
    long long curr = 0;
    long long carry = a;
    for(int i = 0; i < n; i++){
        curr += carry;
        carry *= 10;
        res += curr;
    }
    printf("%lld\n", res);
}

void task3(double start, double end, double step){
    if(start > end){
        double temp = start;
        start = end;
        end = temp;
    }
    printf("This function computes the integral of sin(x).\n");
    double res = 0;
    double i = start;
    while(1){
        if(i + step >= end){
            res += (sin(i) + sin(end)) * (end - i) / 2;
            printf("The inegral of sin(x) from %lf to %lf under the step of %lf is %lf.\n", 
            start,
            end,
            step,
            res);
            return;
        }
        else
            res += (sin(i) + sin(i + step)) * step / 2;
        i += step;
    }
}

void task4(int n){
    for(int i = 1; i <= n; i++){
        for(int j = 0; j < (n - i); j++)
            printf(" ");
        for(int j = 0; j < (2 * i - 1); j++)
            printf("%d",i);
        printf("\n");
    }
}

bool task5_it(const char str[], int len){
    int half = len / 2;
    for(int i = 0; i < half; i++){
        if(str[i] != str[len - i - 1]){
            return false;
        }
    }
    return true;
}

bool task5_rec(const char str[], int left, int right){
    if(str[left] != str[right])
        return false;
    if(left >= right)
        return true;
    return task5_rec(str, left + 1, right - 1);
}

void task5(){
    char str[1000];
    scanf("%s", str);
    int len = strlen(str);
    printf("The result of the iterative version is %s.\n", task5_it(str,len) ? "Yes" : "No");
    printf("The result of the recursive version is %s.\n", task5_rec(str,0,len-1) ? "Yes" : "No");
}

void task6(){
    int a[5][5], sum = 0;
    srand((unsigned int)time(NULL));
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            a[i][j] = rand() % 100;
            printf("%2d ", a[i][j]);
            sum += (i <= j) ? a[i][j] : 0;
        }
        printf("\n");
    }
    printf("Sum = %d\n", sum);

}

int main(){
    const double PI = acos(-1);

    // task1(2);
    // task2(1,5);
    // task3(-PI, 0, 0.01);
    // task4(8);
    // task5();
    // task6();
    return 0;
}