/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<stdlib.h>
#include<math.h>

#define N 3

typedef struct{
    double x;
    double y;
}Point_Cartesian;

typedef struct{
    double distance;
    double theta;
}Point_Polar;

typedef struct{
    Point_Cartesian center;
    double radius;
}Circle;

int CompareByDistance(const void *p1, const void *p2){
    const Circle *c1 = p1;
    const Circle *c2 = p2;
    double dist1 = sqrt((c1->center).x * (c1->center).x + (c1->center).y * (c1->center).y);
    double dist2 = sqrt((c2->center).x * (c2->center).x + (c2->center).y * (c2->center).y);
    return (dist1 > dist2) - (dist1 < dist2);
}

Point_Polar transform(Point_Cartesian point){
    
    Point_Polar res = {sqrt(point.x * point.x + point.y * point.y),
                       atan2(point.y , point.x)};
    return res;
}

void task1(){
    double x, y;
    for(int i = 0; i < N; i++){
        printf("Please enter the Cartesian coordinate:");
        scanf("%lf %lf", &x, &y);
        Point_Cartesian point_c = {x, y};
        Point_Polar point_p = transform(point_c);
        printf("The polar form of it is:(%lf,%lf)\n", point_p.distance, point_p.theta);
    }
}

void task2(){
    Circle circles[N];
    for(int i = 0; i < N; i++){
        printf("Please enter the coordinate and the radius of center of the %d-th circle:", i + 1);
        double x, y, r;
        scanf("%lf %lf %lf", &x, &y, &r);
        circles[i] = (Circle){{x, y}, r};
    }
    qsort(circles, N, sizeof(circles[0]), CompareByDistance);
    printf("Sort by ascending order:\n");
    for(int i = 0; i < N; i++){
        printf("(%.2lf,%.2lf) %.2lf\n", circles[i].center.x, circles[i].center.y, circles[i].radius);
    }
}

double distanceOfCenters(const Circle *c1, const Circle *c2){
    Point_Cartesian p1 = c1->center;
    Point_Cartesian p2 = c2->center;
    double res = sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
    return res;
}

void task3(){
    Circle circles[N];
    for(int i = 0; i < N; i++){
        printf("Please enter the coordinate and the radius of center of the %d-th circle:", i + 1);
        double x, y, r;
        scanf("%lf %lf %lf", &x, &y, &r);
        circles[i] = (Circle){{x, y}, r};
    }

    for(int i = 0; i < N; i++){
        for(int j = i + 1; j < N; j++){
            printf("The distance of centers of the %d-th circle and %d-th circle is %lf.\n",
            i + 1, j + 1,
            distanceOfCenters(&circles[i], &circles[j]));
        }
    }
}

int main(){
    task1();
    task2();
    task3();

    return 0;
}

