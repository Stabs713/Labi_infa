#include <iostream>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Student {
    string surname;
    int grade;
};


int main() {
    Student students[5];
    int count = 0;

    for (int i = 0; i < 5; i++) {
        string surname;
        int grade;
        cin >> surname >> grade;

        if (grade < 2 || grade > 5) {
            cout << "warning" << endl;
            continue;
        }

        students[count].surname = surname;
        students[count].grade = grade;
        count++;
    }

    if (count == 0) {
        cout << "empty" << endl;
    }
    else {
        sort(students, students + count, [](const Student& a, const Student& b) {
            return a.surname < b.surname;
            });

        for (int i = 0; i < count; i++) {
            cout << students[i].surname << " " << students[i].grade << endl;
        }

        double sum = 0;
        for (int i = 0; i < count; i++) {
            sum += students[i].grade;
        }
        cout << fixed << setprecision(2) << "avg=" << sum / count << endl;

    }
    return 0;
}
    