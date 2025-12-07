#include <iostream>
#include <cmath>
#include <iomanip>
#include <algorithm>

using namespace std;

const double EPS = 1e-9;

int main() {
    setlocale(LC_ALL, "RU");
    double a, b, c;

    cout << "Введите стороны треугольника a, b, c: ";
    cin >> a >> b >> c;

    if (a <= EPS || b <= EPS || c <= EPS) {
        cout << "impossible" << endl;
        return 0;
    }

    if (a + b <= c + EPS || a + c <= b + EPS || b + c <= a + EPS) {
        cout << "impossible" << endl;
        return 0;
    }

    double perimeter = a + b + c;

    double s = perimeter / 2.0;
    double area = sqrt(s * (s - a) * (s - b) * (s - c));

    cout << fixed << setprecision(2);
    cout << "P = " << perimeter << ", S = " << area << endl;

    string sides_type;

    if (abs(a - b) < EPS && abs(b - c) < EPS) {
        sides_type = "равносторонний";
    }
    else if (abs(a - b) < EPS || abs(a - c) < EPS || abs(b - c) < EPS) {
        sides_type = "равнобедренный";
    }

    else {
        sides_type = "разносторонний";
    }


    string angles_type;

    double sides[3] = { a, b, c };
    sort(sides, sides + 3);
    double min_side = sides[0];
    double mid_side = sides[1];
    double max_side = sides[2];


    double min_sq = min_side * min_side;
    double mid_sq = mid_side * mid_side;
    double max_sq = max_side * max_side;


    if (abs(max_sq - (min_sq + mid_sq)) < EPS) {
        angles_type = "Прямоугольный";
    }
    else if (max_sq > min_sq + mid_sq + EPS) {
        angles_type = "Тупоугольный";
    }
    else {
        angles_type = "Остроугольный";
    }

    cout << sides_type << ", " << angles_type << endl;

    return 0;
}