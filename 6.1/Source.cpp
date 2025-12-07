#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

double distance(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

double triangleArea(double a, double b, double c, double P) {
    double p;
    p = P / 2;
    return abs(sqrt(p*(p - a)*(p - b)*(p - c)));
}

int main() {
    setlocale(LC_ALL, "RU");
    double x1, y1, x2, y2, x3, y3;

    cout << "¬ведите координаты точки A (x1 y1): ";
    cin >> x1 >> y1;

    cout << "¬ведите координаты точки B (x2 y2): ";
    cin >> x2 >> y2;

    cout << "¬ведите координаты точки C (x3 y3): ";
    cin >> x3 >> y3;

    double AB = distance(x1, y1, x2, y2);
    double BC = distance(x2, y2, x3, y3);
    double CA = distance(x3, y3, x1, y1);


    double perimeter = AB + BC + CA;

    double area = triangleArea(AB, BC, CA, perimeter);

    if (area < 1e-10) {
        cout << "degenerate" << endl;
        return 0;
    }


    cout << "S=" << area << endl;
    cout << fixed << setprecision(2);
    cout << "P=" << perimeter << endl;

    return 0;
}