#include<stdio.h>
#include<iostream>
#include<string>
#include<vector>
#include<algorithm>

class Course{
private:
    unsigned int id;
    std::string name;
    int credit_hours;
    int semester;
    double grade;

public:
    // Course() = default;
    Course(long long v1,
    std::string v2,
    int v3,
    int v4,
    double v5) : 
        id (v1),
        name (v2),
        credit_hours (v3),
        semester (v4),
        grade (v5) {}

    unsigned int getID() const {return id;}
    const std::string& getName() const {return name;}
    int getCreditHours() const {return credit_hours;}
    int getSemester() const {return  semester;}
    double getGrade() const {return grade;}

    void setID(int id) {this->id = id;}
    void setName(std::string name) {this->name = name;}
    void setCreditHours(int credit_hours) {this->credit_hours = credit_hours;}
    void setSemester(int semester) {this->semester = semester;}
    void setGrade(double grade) {this->grade = grade;}
};

class Student{
private:
    unsigned long long id;
    std::string name;
    char gender;
    std::string major;
    std::vector<Course> courses;
    double gpa;

    void calculateGPA(){
        double score = 0.00, hours = 0.00;
        for(Course& course : courses){
            score += course.getGrade() * course.getCreditHours();
            hours += course.getCreditHours();
        }
        gpa = (hours <= 0) ? 0.0 : score / hours;
    }

public:
    // Student() = default;
    Student(long long v1,
    std::string v2,
    char v3,
    std::string v4,
    std::vector<Course> v5) : 
        id (v1),
        name (v2),
        gender (v3),
        major (v4),
        courses (v5) {calculateGPA();}
    
    long long getID() const {return id;}
    const std::string& getName() const {return name;}
    char getGender() const {return gender;}
    const std::string& getMajor() const {return major;}
    const std::vector<Course>& getCourseList() const {return courses;}
    double getGPA() const {return gpa;}

    void enrollCourse(const Course& newCourse){
        courses.push_back(newCourse);
        calculateGPA();
    }

    int removeCourse_ByID(int id_remove){
        for(auto it = courses.begin(); it != courses.end(); it++){
            if(it->getID() == id_remove){
                courses.erase(it);
                calculateGPA();
                return 1;
            }
        }
        return -1;
    }

    int updateGradeofCourse_ByID(int id_update, double newGrade){
        for(auto it = courses.begin(); it != courses.end(); it++){
            if(it->getID() == id_update){
                it->setGrade(newGrade);
                calculateGPA();
                return 1;
            }
        }
        return -1;
    }
};

int main(){
    Course CProgrammingByOld2die(101, "C Programming", 3, 1, 2.0);
    CProgrammingByOld2die.setGrade(2.0);
    std::cout << CProgrammingByOld2die.getGrade();
    return 0;
}