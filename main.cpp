#include <iostream>
#include <vector>

#include "Student.h"

using namespace std;

int main() {
    vector<Student> students;
    int choice = -1;

    while (true) {
        cout << "===== 学生成绩管理系统 v1.0 =====" << endl;
        cout << "1. 录入学生" << endl;
        cout << "2. 显示全部" << endl;
        cout << "3. 计算平均分" << endl;
        cout << "4. 按成绩排序" << endl;
        cout << "0. 退出" << endl;
        cout << "请选择: ";

        if (!(cin >> choice)) {
            break;
        }

        switch (choice) {
        case 1:
            addStudent(students);
            break;
        case 2:
            printAll(students);
            break;
        case 3:
            cout << "平均分: " << averageScore(students) << endl;
            break;
        case 4:
            sortByScore(students);
            printAll(students);
            break;
        case 0:
            cout << "再见" << endl;
            return 0;
        default:
            cout << "无效选项，请重新输入" << endl;
        }
    }
    return 0;
}