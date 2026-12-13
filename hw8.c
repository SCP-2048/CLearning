#define ROW 8
#define COL 8

#include<stdio.h>
#include<stdlib.h>
#include<math.h>

typedef struct{
    int id;
    char name[50];
    double gpa;
    char gender;
}Student;

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void generate_matrix(int a[ROW][COL])
{
    int i, j;
    for(i = 0; i < ROW; i++) {
        for (j = 0; j < COL; j++) {
            a[i][j] = rand() % 101;
            printf("%2d ", a[i][j]);
        }
        printf("\n");
    }
}

void task1_p2a(int (*a)[COL]){
    int i, j, max = INT_MIN, min = INT_MAX;
    for(i = 0; i < ROW; i++){
        for (j = 0; j < COL; j++){
            max = a[i][j] > max ? a[i][j] : max;
            min = a[i][j] < min ? a[i][j] : min;
        }
    }
    printf("Max:%d, Min:%d\n", max, min);
}

void task1_aop(int a[ROW][COL]){
    int *p[ROW][COL];
    int i, j, max = INT_MIN, min = INT_MAX;

    for(i = 0; i < ROW; i++){
        for (j = 0; j < COL; j++){
            p[i][j] = &a[i][j];
        }
    }

    for(i = 0; i < ROW; i++){
        for (j = 0; j < COL; j++){
            max = *p[i][j] > max ? p[i][j] : max;
            min = *p[i][j] < min ? p[i][j] : min;
        }
    }
    printf("Max:%d, Min:%d\n", max, min);
}

void task2(double (*f)(double), double start, double end, double step){
    short sign = 1;
    if(start > end){
        double temp = start;
        start = end;
        end = temp;
        sign = -1;
    }
    double res = 0;
    double i = start;
    while(1){
        if(i + step >= end){
            res += (f(i) + f(end)) * (end - i) / 2;
            printf("The inegral of the function from %lf to %lf under the step of %lf is %lf.\n", 
            start,
            end,
            step,
            res * sign);
            return;
        }
        else
            res += (f(i) + f(i + step)) * step / 2;
        i += step;
    }
}

int compare(int *a, int *b){ //大于则1, 小于则-1
    return (*a > *b) - (*a < *b);
}

void selectSort(int a[], int (*f)(int *, int *), int n){
    int i, j;
    int *most;
    for(i = 0; i < n; i++){
        most = a + i;
        for(j = i + 1; j < n; j++){
            if(f(a + j, most) == 1){
                most = a + j;
            }
        }
        swap(a + i, most);
    }
}

task3(int a[ROW]){
    selectSort(a, compare, ROW);
    for(int i = 0; i < ROW; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
}

void swap_Student(Student *a, Student *b){
    Student temp = *a;
    *a = *b;
    *b = temp;
}

int compare_Student(Student *a, Student *b, int v){ //大于则1, 小于则-1
    switch (v)
    {
    case 0:
        return (a->id > b->id) - (a->id < b->id);
        break;
    
    case 1:
        return (a->gpa > b->gpa) - (a->gpa < b->gpa);
        break;

    case 2:
        return (a->name > b->name) - (a->name < b->name);
        break;

    default:
        break;
    }
}

void selectSort_Student(Student a[], int (*f)(int *, int *, int), int n, int v){
    int i, j;
    int *most;
    for(i = 0; i < n; i++){
        most = a + i;
        for(j = i + 1; j < n; j++){
            if(f(a + j, most, v) == 1){
                most = a + j;
            }
        }
        swap_Student(a + i, most);
    }
}

task4(Student students[], int n){
    char s[3][10] = {"ID", "GPA", "Name"};
    for(int i = 0; i <= 2; i++){
        selectSort_Student(students, compare_Student, n, i);
        printf("The result of sorting by %s is: ", s[i]);
        for(int i = 0; i < n; i++){
            printf("%s, ", students[i].name);
        }
        printf("\n");
    }
}

double f(double x){
    return 1 / (x * x);
}

int main(){
    srand((unsigned int)time(NULL));
    const double PI = acos(-1);
    
    // int a[ROW][COL];
    // generate_matrix(a);
    // task1_p2a(a);
    // task1_p2a(a);
    // printf("\n");

    task2(sin, 0, 1e10, 0.01);
    printf("\n");

    // printf("The sort of the first row of the array above:\n");
    // task3(a[0]);
    // printf("\n");

    // Student students[4] = {
    // {1935, "Wang", 3.0, 'M'},
    // {1914, "Jiang", 3.2, 'F'},
    // {1917, "Zhang", 3.9, 'M'},
    // {1931, "Yao", 3.55, 'M'},
    // };
    // task4(students, 4);


    return 0;
}