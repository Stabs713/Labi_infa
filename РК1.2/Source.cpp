#include <iostream>
#include <string>

using namespace std;

string shift_char(string text, int shift, string alphabet) {
    string result = "";
    int N = alphabet.size();
    for (char c : text) {
        int index = alphabet.find(c);
        if (index != size(text)) {
            int newIndex = (index + shift) % N;
            while (newIndex < 0) newIndex += N;
            c = alphabet[newIndex];
        }
        result += c;
    }
    return result;
}


int main() {
    setlocale(LC_ALL, "RU");

    string alphabet = "àáâãäå¸æçèéêëìíîïðñòóôõö÷øùúûüýþÿ";

    string sourceText = "àáâ";

    int shift = 5;

    cout << "Èñõîäíûé òåêñò: " << sourceText << endl;

    string encryptedText = shift_char(sourceText, shift, alphabet);
    cout << "Çàøèôðîâàííûé òåêñò: " << encryptedText << endl;


    return 0;
}