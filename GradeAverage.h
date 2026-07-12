// GradeAverge make the public and private calss
#ifndef GRADEAVERAGE_H
#define GRADEAVERAGE_H

#include<vector>
#include<string>

 class GradeAverage {
    public:
        GradeAverage(const std::vestor<double> &grades);
        double getAverage() const;

    private:
          std::vector<double> grades;
 }