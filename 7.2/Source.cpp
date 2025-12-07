#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
using namespace std;

double len_vector(double x, double y, double z) {
    return sqrt(x * x + y * y + z * z);
}

void GramSchmidt(vector<double> &u, vector<double> &v) {
    vector<double> u_orig = u;
    vector<double> v_orig = v;

    double len_u = len_vector(u[0], u[1], u[2]);

    if (fabs(len_u) < 1e-9) {
        cout << "degenerate" << endl;
        return;
    }

    for (int i = 0; i < 3; i++)
        u[i] /= len_u;

    double dot = u[0] * v_orig[0] + u[1] * v_orig[1] + u[2] * v_orig[2];
    vector<double> v_ort = {
        v_orig[0] - dot * u[0],
        v_orig[1] - dot * u[1],
        v_orig[2] - dot * u[2],
    };

    double len_v = len_vector(v_ort[0], v_ort[1], v_ort[2]);

    if (fabs(len_v) < 1e-9) {
        cout << "degenerate" << endl;
        return;
    }

    for (int i = 0; i < 3; i++)
        v[i] = v_ort[i] / len_v;

    cout << fixed << setprecision(3);
    cout << "u: [" << u[0] << ", " << u[1] << ", " << u[2] << "]" << endl;
    cout << "v: [" << v[0] << ", " << v[1] << ", " << v[2] << "]" << endl;
}


int main() {
    setlocale(LC_ALL, "RU");
    vector<double> v1(3);
    vector<double> v2(3);
    cout << "Вектор v1: " << endl;
    cin >> v1[0] >> v1[1] >> v1[2];
    cout << "Вектор v2: " << endl;
    cin >> v2[0] >> v2[1] >> v2[2];

    GramSchmidt(v1,v2);
    

    return 0;
}