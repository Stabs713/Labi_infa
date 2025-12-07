#include <iostream>
#include <string>
#include <algorithm>
#include <iomanip>

using namespace std;

struct Employee {
    string name;
    double salary;
    int years;
};

int main() {
    const int size = 3;
    Employee employees[size];
    int emp_count = 0;


    for (int i = 0; i < size; i++) {
        string name;
        double salary;
        int years;
        if (cin >> name >> salary >> years) {
            employees[emp_count].name = name;
            employees[emp_count].salary = salary;
            employees[emp_count].years = years;
            emp_count++;
        }
    }

    if (emp_count > 0) {

        double total_salary = 0;
        for (int i = 0; i < emp_count; i++) {
            total_salary += employees[i].salary;
        }
        double avg_salary = total_salary / emp_count;


        Employee below_avg[size];
        int below_count = 0;
        int max_years = -1;

        for (int i = 0; i < emp_count; i++) {
            if (employees[i].salary < avg_salary) {
                below_avg[below_count] = employees[i];
                below_count++;
                if (employees[i].years > max_years) {
                    max_years = employees[i].years;
                }
            }
        }

        if (below_count == 0) {
            cout << "none" << endl;
        }
        else {

            for (int i = 0; i < below_count - 1; i++) {
                for (int j = 0; j < below_count - i - 1; j++) {
                    if (below_avg[j].name > below_avg[j + 1].name) {
                        swap(below_avg[j], below_avg[j + 1]);
                    }
                }
            }

            for (int i = 0; i < below_count; i++) {
                cout << below_avg[i].name << " " << below_avg[i].salary
                    << " " << below_avg[i].years << endl;
            }


            bool salary_increased = false;
            for (int i = 0; i < emp_count && !salary_increased; i++) {
                if (employees[i].salary < avg_salary && employees[i].years == max_years) {
                    employees[i].salary *= 2;
                    salary_increased = true;  
                }
            }
        }


        cout << "After changes:" << endl;
        for (int i = 0; i < emp_count; i++) {
            cout << employees[i].name << " " << employees[i].salary
                << " " << employees[i].years << endl;
        }
    }
    else {
        cout << "none" << endl;
    }

    return 0;
}