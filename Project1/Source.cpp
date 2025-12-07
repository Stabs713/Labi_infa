#include <iostream>
using namespace std;

void swap(int& a, int& b) {
    if (a == b) return;

    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int a, b;
    cin >> a >> b;

    cout << "before: " << a << " " << b << endl;
    swap(a, b);
    cout << "after: " << a << " " << b << endl;

    return 0;
}