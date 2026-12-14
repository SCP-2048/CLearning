/*
The homework is totally completed by myself, without the direct participation of any AI.
*/
#include<stdio.h>
#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
#include<cctype>

class Course{
private:
    unsigned int id;
    std::string name;
    int credit_hours;
    std::string instructor;
    int semester;
    double grade;

public:
    // Course() = default;
    Course(long long id = 0,
    std::string name = "",
    int credit_hours = 0,
    std::string instructor = "",
    int semester = 0,
    double grade = 0.0) : 
        id (id),
        name (name),
        credit_hours (credit_hours),
        instructor (instructor),
        semester (semester),
        grade (grade) {}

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
    Student(long long id = 0,
    std::string name = "",
    char gender = '\0',
    std::string major = "",
    std::vector<Course> courses = {}) : 
        id (id),
        name (name),
        gender (gender),
        major (major),
        courses (courses) {calculateGPA();}
    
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

    int removeCourse_ByID(unsigned long long id_remove){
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

void sortingStudents(std::vector<Student>& students, std::string key, int order){
    if(order != 0 && order != 1){
        printf("Invalid order code.\n");
        return;
    }
    for(auto &c : key){
        c = std::tolower(c);
    }
    if(key == "id"){
        std::sort(students.begin(), students.end(), 
            [order](const Student& a, const Student& b){
                if(order == 0)
                    return a.getID() < b.getID();
                if(order == 1)
                    return a.getID() > b.getID();
            }
        );
    }
    else if(key == "gpa"){
        std::sort(students.begin(), students.end(), 
            [order](const Student& a, const Student& b){
                if(order == 0)
                    return a.getGPA() < b.getGPA();
                if(order == 1)
                    return a.getGPA() > b.getGPA();
            }
        );
    }
    else{
        printf("Using improper sort key.\n");
    }
}

int main(){
    std::vector<Student> students = {
        Student(1003, "Alice", 'F', "Computer Science", {
            Course(101, "C Programming", 3, "Zou Guangyu", 1, 4.0),
            Course(102, "Linear Algebra", 2, "Liu Fengnan", 1, 3.0)
        }),

        Student(1001, "Bob", 'M', "Mathematics", {
            Course(101, "C Programming", 3, "Zou Guangyu", 1, 2.5),
            Course(102, "Linear Algebra", 2, "Liu Fengnan", 1, 3.5)
        }),

        Student(1005, "Carol", 'F', "Robotics", {
            Course(101, "C Programming", 3, "Zou Guangyu", 1, 4.0),
            Course(103, "Calculus", 2, "Liu Mingzeng", 1, 3.5)
        }),

        Student(1002, "David", 'M', "Physics", {
            Course(101, "C Programming", 3, "Zou Guangyu", 1, 3.0),
            Course(103, "Calculus", 2, "Liu Mingzeng", 1, 3.5)
        }),

        Student(1004, "Emma", 'F', "Software Engineering", {
            Course(101, "C Programming", 3, "Zou Guangyu", 1, 2.0),
            Course(102, "Linear Algebra", 2, "Liu Fengnan", 1, 3.0)
        })
    };

    sortingStudents(students,"gpa",0);
    printf("GPA, ascending:\n");
    for(auto &stu : students){
        std::cout << stu.getName() << ' ' << stu.getGPA() << '\n';
    }

    sortingStudents(students,"gpa",1);
    printf("GPA, descending:\n");
    for(auto &stu : students){
        std::cout << stu.getName() << ' ' << stu.getGPA() << '\n';
    }

    sortingStudents(students,"id",0);
    printf("ID, ascending:\n");
    for(auto &stu : students){
        std::cout << stu.getName() << ' ' << stu.getID() << '\n';
    }

    return 0;
}