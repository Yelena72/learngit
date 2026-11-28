#include <iomanip>
#include <iostream>
#include <vector>

#include "Student.h"

using namespace std;

int main() {
    vector<Student> students;
    int choice = -1;

    while (true) {
        cout << "===== 学生成绩管理平台 v2.0 =====" << endl;
        cout << "1. 录入学生" << endl;
        cout << "2. 显示全部" << endl;
        cout << "3. 计算平均分" << endl;
        cout << "4. 按成绩排序" << endl;
        cout << "5. 按学号查询" << endl;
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
        case 5:
        {
            int id = 0;
            cout << "请输入要查询的学号: ";
            cin >> id;
            const Student* p = findById(students, id);
            if (p != nullptr) {
                cout << "找到学生: " << p->id << "  " << p->name << "  "
                     << fixed << setprecision(1) << p->score << endl;
            }
            else {
                cout << "未找到学号为 " << id << " 的学生" << endl;
            }
            break;
        }
        case 0:
            cout << "再见" << endl;
            return 0;
        default:
            cout << "无效选项，请重新输入" << endl;
        }
    }
    return 0;
}