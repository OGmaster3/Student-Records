// StudentsInfo.cpp and Grade
  #include "StudentInfo.h"

  StudentInfo::StudentInfo(const std::string &name, int age, const std::vector<double> &grades)
        : name(name), age(age), grades(grades){

        }

    std::string StudentInfo::getName() const{
        return name;
    }

    void StudentInfo::setName(const std::string &name){
        if(this->name != name){
            this->name = name;
        }
        
    }

    double StudentInfo::getAge() const{
        return age;
    }

    void StudentInfo::setAge(int age){
        if(this->age != age){
            this ->age = age;
        }
    }

    std::vector<double> StudentInfo::getGrades() const{
        return grades;
    }

    void StudentInfo::setGrades(const std::vector<double> &grades){
        if(this->grades != grades){
            this->grades = grades;
        }
    }