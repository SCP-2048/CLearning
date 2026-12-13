#include<stdio.h>
#include<string>
#include<vector>
// using namespace std;

class Course{
private:
    long long id;
    std::string name;
    int credit_hours;
    int semester;
    double grade;

public:
    double gets(std::string key){

    }

};

class Student{
private:
    long long id;
    std::string name;
    char gender;
    std::string major;
    std::vector<Course> courses;
    double gpa;

};

int main(){

    return 0;
}