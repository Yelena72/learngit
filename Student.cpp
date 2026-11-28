#include "Student.h"

#include <algorithm>
#include <iomanip>
#include <iostream>

using namespace std;

void addStudent(vector<Student>& students) {
    Student s{};
    cout << "请输入学号: ";
    cin >> s.id;
    cout << "请输入姓名: ";
    cin >> s.name;
    cout << "请输入成绩: ";
    cin >> s.score;

    students.push_back(s);
    cout << "已录入学生: " << s.name << endl;
}

void printAll(const vector<Student>& students) {
    if (students.empty()) {
        cout << "暂无学生记录" << endl;
        return;
    }

    cout << left << setw(10) << "学号"
        << setw(14) << "姓名"
        << setw(8) << "成绩" << endl;

    for (const auto& s : students) {
        cout << left << setw(10) << s.id
            << setw(14) << s.name
            << fixed << setprecision(1) << s.score << endl;
    }
}

double averageScore(const vector<Student>& students) {
    if (students.empty()) {
        return 0.0;
    }

    double total = 0.0;
    for (const auto& s : students) {
        total += s.score;
    }

    return total / static_cast<double>(students.size());
}

void sortByScore(vector<Student>& students) {
    sort(students.begin(), students.end(),
        [](const Student& a, const Student& b) { return a.score > b.score; });
    cout << "已按成绩从高到低排序" << endl;
}

const Student* findById(const vector<Student>& students, int id) {
    for (const auto& s : students) {
        if (s.id == id) {
            return &s;
        }
    }
    return nullptr;
}