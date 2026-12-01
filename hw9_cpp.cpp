#include<iostream>
#include<cmath>
#include<algorithm>
#include<iomanip>

#define N 3

struct Point_Cartesian{
    double x;
    double y;
};

struct Point_Polar{
    double distance;
    double theta;
};

struct Circle{
    Point_Cartesian center;
    double radius;
};

bool CompareByDistance(const Circle &c1, const Circle &c2){
    double dist1 = std::sqrt(c1.center.x * c1.center.x + c1.center.y * c1.center.y);
    double dist2 = std::sqrt(c2.center.x * c2.center.x + c2.center.y * c2.center.y);
    return dist1 < dist2;
}

Point_Polar transform(Point_Cartesian point){
    
    Point_Polar res = {std::sqrt(point.x * point.x + point.y * point.y),
                       std::atan2(point.y, point.x)};
    return res;
}

void task1(){
    double x, y;
    for(int i = 0; i < N; i++){
        std::cout << "Please enter the Cartesian coordinate:";
        std::cin >> x >> y;
        Point_Cartesian point_c = {x, y};
        Point_Polar point_p = transform(point_c);
        std::cout << "The polar form of it is:("
                  << std::fixed << std::setprecision(6)
                  << point_p.distance << "," << point_p.theta << ")\n";
    }
}

void task2(){
    Circle circles[N];
    for(int i = 0; i < N; i++){
        std::cout << "Please enter the coordinate and the radius of center of the "
                  << i + 1 << "-th circle:";
        double x, y, r;
        std::cin >> x >> y >> r;
        circles[i] = {{x, y}, r};
    }
    std::sort(circles, circles + N, CompareByDistance);
    std::cout << "Sort by ascending order:\n";
    for(int i = 0; i < N; i++){
        std::cout << std::fixed << std::setprecision(2)
                  << "(" << circles[i].center.x << "," << circles[i].center.y << ") "
                  << circles[i].radius << "\n";
    }
}

double distanceOfCenters(const Circle *c1, const Circle *c2){
    Point_Cartesian p1 = c1->center;
    Point_Cartesian p2 = c2->center;
    double res = std::sqrt((p1.x - p2.x) * (p1.x - p2.x) + (p1.y - p2.y) * (p1.y - p2.y));
    return res;
}

void task3(){
    Circle circles[N];
    for(int i = 0; i < N; i++){
        std::cout << "Please enter the coordinate and the radius of center of the "
                  << i + 1 << "-th circle:";
        double x, y, r;
        std::cin >> x >> y >> r;
        circles[i] = {{x, y}, r};
    }

    for(int i = 0; i < N; i++){
        for(int j = i + 1; j < N; j++){
            std::cout << "The distance of centers of the " << i + 1
                      << "-th circle and " << j + 1 << "-th circle is "
                      << std::fixed << std::setprecision(6)
                      << distanceOfCenters(&circles[i], &circles[j]) << ".\n";
        }
    }
}

int main(){
    task1();
    task2();
    task3();

    return 0;
}
