/*
The homework is totally comlpeted by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<math.h>
#include<time.h>
#include<stdlib.h>

void task1(){
    char c = 'D';
    char *cp = &c;
    short s = 64;
    short *sp = &s;
    int i = 170;
    int *ip = &i;
    long l = 1e9;
    long *lp = &l;
    float f = 2.714;
    float *fp = &f;
    double d = 3.1415926;
    double *dp = &d;
    
    (*cp)++;
    (*sp)++;
    (*ip)++;
    (*lp)++;
    (*fp)++;
    (*dp)++;

    printf("%-8s | %-14s | %-10s | %-18s | %-12s | %-18s | %-18s\n",
           "Type", "Value", "Size", "Address", "Ptr Size", "Ptr Value", "*Pointer");

    printf("%-8s | %-14c | %-10llu | %-18p | %-12llu | %-18p | %-18c\n",
           "char", c, sizeof(c), (void*)&c, sizeof(cp), (void*)cp, *cp);

    printf("%-8s | %-14hd | %-10llu | %-18p | %-12llu | %-18p | %-18hd\n",
           "short", s, sizeof(s), (void*)&s, sizeof(sp), (void*)sp, *sp);

    printf("%-8s | %-14d | %-10llu | %-18p | %-12llu | %-18p | %-18d\n",
           "int", i, sizeof(i), (void*)&i, sizeof(ip), (void*)ip, *ip);

    printf("%-8s | %-14ld | %-10llu | %-18p | %-12llu | %-18p | %-18ld\n",
           "long", l, sizeof(l), (void*)&l, sizeof(lp), (void*)lp, *lp);

    printf("%-8s | %-14.6f | %-10llu | %-18p | %-12llu | %-18p | %-18.6f\n",
           "float", f, sizeof(f), (void*)&f, sizeof(fp), (void*)fp, *fp);

    printf("%-8s | %-14.6f | %-10llu | %-18p | %-12llu | %-18p | %-18.6f\n",
           "double", d, sizeof(d), (void*)&d, sizeof(dp), (void*)dp, *dp);

}

int compare(const void *a, const void *b){
    const double x = *(const double *)a;
    const double y = *(const double *)b;
    return (x > y) - (x < y);
}

void task2(double a[], int t){
    qsort(a, t, sizeof(a[0]), compare);
    double sum = 0;
    for(int i = 0; i < t; i++){
        sum += a[i];
    }
    printf("min:%.3f max:%.3f sum:%.3f average:%.3f median:%.3f\n",
    a[0], a[t-1], sum, sum / t, (t % 2 == 0) ? (a[t/2 - 1] + a[t/2]) / 2 : a[t/2]);

}

int isPrime(int n) {
    if(n < 2)
        return 0;
    if(n == 2)
        return 1;
    if(n % 2 == 0)
        return 0;

    int m = pow(n, 0.5) + 1;

    for(int i = 3; i < m; i+=2) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

void task3(int arr_int[], int t){
    int even = 0, prime = 0;
    for(int i = 0; i < t; i++){
        if(arr_int[i] % 2 == 0){ //even
            even++;
            if(arr_int[i] == 2)
                prime++;
        }
        else{ //odd
            prime += (isPrime(arr_int[i])) ? 1 : 0;
        }
    }
    printf("even:%d odd:%d prime:%d\n",even,t-even,prime);
}

void task4(int arr_int[], int t){
    int *left = arr_int;
    int *right = arr_int + t - 1;
    while(left < right){
        int temp = *left;
        *left = *right;
        *right = temp;
        left++; right--;
    }
}

int main(){
    srand((unsigned int)time(NULL));
    int n = 10;

    task1();

    double arr_db[n];
    printf("The array of doubles: ");
    for(int i = 0; i < n; i++){
        arr_db[i] = (double)rand() / RAND_MAX * 100.0;
        printf("%.3f ", arr_db[i]);
    }
    printf("\n");
    task2(arr_db, n);
    
    int arr_int[n];
    printf("The array of integers: ");
    for(int i = 0; i < n; i++){
        arr_int[i] = rand() % 1001;
        printf("%d ",arr_int[i]);
    }
    printf("\n");
    task3(arr_int, n);
    task4(arr_int, n);
    for(int i = 0; i < n; i++){
        printf("%d ", arr_int[i]);
    }
    printf("\n");

    return 0;
}