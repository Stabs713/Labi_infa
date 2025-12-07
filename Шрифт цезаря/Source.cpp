#include <iostream>
#include <string>


using namespace std;

char shift_char(char c, int shift) {
    shift = shift % 33;
    if (shift < 0) {
        shift += 33;
    }

    if (c >= 'А' && c <= 'Я') {

        return char('А' + (c - 'А' + shift) % 33);
    }
    else if (c >= 'а' && c <= 'я') {

        return char('а' + (c - 'а' + shift) % 33);
    }
    else {

        return c;
    }
}


string transform_line(string line, int shift) {
    string result;
    for (char c : line) {
        result += shift_char(c, shift);
    }
    return result;
}

int main() {
    setlocale(LC_ALL, "Russian");
    int s;
    string input_line;

    cout << "Исходная строка: " << endl;
    getline(cin, input_line);

    cout << "Сдвиг: " << endl;
    cin >> s;

    string result = transform_line(input_line, s);
    cout << result << endl;
    return 0;
}