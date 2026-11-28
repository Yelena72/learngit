#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

// 学生成绩记录
struct Student {
    int id;             // 学号
    std::string name;   // 姓名
    double score;       // 成绩
};

void addStudent(std::vector<Student>& students);
void printAll(const std::vector<Student>& students);
double averageScore(const std::vector<Student>& students);
void sortByScore(std::vector<Student>& students);
const Student* findById(const std::vector<Student>& students, int id);

#endif // STUDENT_H