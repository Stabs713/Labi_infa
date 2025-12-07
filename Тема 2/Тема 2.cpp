#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, y;           // Координаты точки
    double a, b, r;        // Параметры круга: центр (a,b) и радиус r
    double x1, x2, y1, y2; // Параметры прямоугольника: [x1,x2]×[y1,y2]
    double eps;            // Допуск


    cout << "Enter point coordinates (x y): ";
    cin >> x >> y;

    cout << "Enter circle parameters (center a b, radius r): ";
    cin >> a >> b >> r;

    cout << "Enter rectangle parameters (x1 x2 y1 y2): ";
    cin >> x1 >> x2 >> y1 >> y2;

    cout << "Enter tolerance eps: ";
    cin >> eps;

    if (r <= 0) {
        cout << "Error: radius must be positive" << endl;
        return 1;
    }

    if (x1 >= x2) {
        cout << "Error: x1 must be less than x2" << endl;
        return 1;
    }

    if (y1 >= y2) {
        cout << "Error: y1 must be less than y2" << endl;
        return 1;
    }

    if (eps < 0) {
        cout << "Error: tolerance must be non-negative" << endl;
        return 1;
    }

    double distance_squared = pow(x - a, 2) + pow(y - b, 2);
    bool inside_circle = (distance_squared <= r * r + eps);

    bool inside_rect = (x >= x1 - eps && x <= x2 + eps &&
        y >= y1 - eps && y <= y2 + eps);


    if (inside_circle && inside_rect) {
        cout << "inside both" << endl;
    }
    else if (inside_circle) {
        cout << "inside circle only" << endl;
    }
    else if (inside_rect) {
        cout << "inside rect only" << endl;
    }
    else {
        cout << "outside both" << endl;
    }

    return 0;
}