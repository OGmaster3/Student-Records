// StudentInfo.h Public and Private.
 #ifndef STUDENTINFO_H
 #define STUDENTINFO_H

 #include <string>
 #include <vector>

 

 /// @brief 
 class StudentInfo{

    public:
        StudentInfo(const std::string &name, int age, const std::vector<double> &grades);
        std::string getName() const;
        int getAge() const;
        std::vector<double> getGrades() const;
        double getAverageGrade() const;

    private:
        std::string name;
        int age;
        std::vector<double> grades;
        double averageGrade;
        
 }
