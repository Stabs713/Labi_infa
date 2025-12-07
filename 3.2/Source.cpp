#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "RU");

    double x, eps;
    cout << "Введите x (радианы): ";
    cin >> x;
    cout << "Введите eps (0 < eps <= 1e-6): ";
    cin >> eps;

    if (eps <= 0 || eps > 1e-6) {
        cout << "bad eps" << endl;
        return 1;
    }

    const double P = 3.14159265358979323846;
    const double TWO_P = 2.0 * P;

    double y = fmod(x, TWO_P);
    if (y > P) {
        y -= TWO_P;
    }
    else if (y < -P) {
        y += TWO_P;
    }

    double sin_y = 0.0;
    double term_sin = y; 
    int n_sin = 1;       
    int count_sin = 0;    

    while (fabs(term_sin) >= eps) {
        sin_y += term_sin;
        count_sin++;
        term_sin = -term_sin * y * y / ((2 * n_sin) * (2 * n_sin + 1));
        n_sin++;
    }

    double cos_y = 0.0;
    double term_cos = 1.0;  
    int n_cos = 1;          
    int count_cos = 0;      

    while (fabs(term_cos) >= eps) {
        cos_y += term_cos;
        count_cos++;
        term_cos = -term_cos * y * y / ((2 * n_cos - 1) * (2 * n_cos));
        n_cos++;
    }

    double remaind_sin = fabs(term_sin);
    double remaind_cos = fabs(term_cos);

    double error_sin = fabs(sin(y) - sin_y);

    cout << fixed << setprecision(10);
    cout << "sin(y) = " << sin_y << endl;
    cout << "cos(y) = " << cos_y << endl;
    cout << "Членов для sin: " << count_sin << endl;
    cout << "Членов для cos: " << count_cos << endl;
    cout << "Остаток sin: " << remaind_sin << endl;
    cout << "Остаток cos: " << remaind_cos << endl;
    cout << "Погрешность sin: " << error_sin << endl;


    return 0;
}