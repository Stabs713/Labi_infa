#include "iostream"
#include "fstream"
#include "string"

using namespace std;

void createTestFile() {
    string filename;
    cout << "Введите имя файла: ";
    cin >> filename;
       

	ofstream test_file(filename);

    if (!test_file.is_open()) {
        cerr << "Ошибка при создании файла" << endl;
        return;
    }

    test_file << "Вечерние занятия в шестой роте приходили к концу,"
        << " и младшие офицеры все чаще и нетерпеливее посматривали на часы."
        << " Изучался практически устав гарнизонной службы."
        << " По всему плацу солдаты стояли вразброс :"
        << " около тополей, окаймлявших шоссе, около гимнастических машин, возле дверей ротной школы, у прицельных станков."
        << " Все это были воображаемые посты, как, например, пост у порохового погреба, у знамени, в караульном доме, у денежного ящика."
        << " Между ними ходили разводящие и ставили часовых; производилась смена караулов;"
        << " унтер - офицеры проверяли посты и испытывали познания своих солдат," 
        << " стараясь то хитростью выманить у часового его винтовку, то заставить его сойти с места,"
        << " то всучить ему на сохранение какую - нибудь вещь, большею частью собственную фуражку."
        << " Старослуживые, тверже знавшие эту игрушечную казуистику, отвечали в таких случаях преувеличенно суровым тоном :"
        << " «Отходи!Не имею полного права никому отдавать ружье, кроме как получу приказание от самого государя императора»."
        << " Но молодые путались.Они еще не умели отделить шутки, примера от настоящих требований службы и впадали то в одну,"
        << " то в другую крайность." << endl;
    test_file.close();
    cout << "Тестовый файл'" << filename << "'создан успешно" << endl;
}

void formatFile() {
    string input_filename, output_filename;
    int n;

    cout << "Введите имя исходного файла: ";
    cin >> input_filename;

    cout << "Введите имя выходного файла: ";
    cin >> output_filename;

    cout << "Введите n (длину строки)";
    cin >> n;
    if (n <= 0) {
        cerr << "Ошибка: n должно быть положительным числом" << endl;
        return;
    }

    ifstream input_file(input_filename);
    if (!input_file.is_open()) {
        cerr << "Ошибка: Не удалось открыть исходный файл '" << input_filename << "'" << endl;
        return;
    }
    
    ofstream output_file(output_filename);
    if (!input_file.is_open()) {
        cerr << "Ошибка: Не удалось открыть выходной файл '" << output_filename << "'" << endl;
        input_file.close();
        return;
    }

    string line;
    string new_line;

    while (getline(input_file, line)) {
        for (char c : line) {
            new_line += c;

            if (c == '.') {
                if (!new_line.empty()) {
                    output_file << new_line << endl;
                    new_line.clear();
                }
            }
            else if (new_line.length() == n) {
                output_file << new_line << endl;
                new_line.clear();
            }
        }
    }

    if (!new_line.empty()) {
        output_file << new_line << endl;
    }
    cout << "Форматирование заврешено успешно" << endl;

    input_file.close();
    output_file.close();

}

void viewFile() {
    string filename;
    cout << "Введите название файла для просмотра: ";
    cin >> filename;

    ifstream file(filename);
    if (!file.is_open()) {
        cerr << "Ошибка: Не удалось открыть файл '" << filename << "'" << endl;
        return;
    }

    cout << "\n=== Содержимое файла '" << filename << "' ===" << endl;

    string line;
    while (getline(file, line))
        cout << line << endl;

    file.close();
    cout << "=== Конец файла ===" << endl;
}   

int main() {
    setlocale(LC_ALL, "RU");
    int choice;

    do {
        cout << "\n=== Программа работы с текстовыми файлами ===" << endl;
        cout << "1. Создать текстовый файл" << endl;
        cout << "2. Форматировать файл" << endl;
        cout << "3. Просмотреть файл" << endl;
        cout << "4. Выход" << endl;
        cout << "Выберите даействие: ";
        cin >> choice;

        switch (choice) {
        case 1:
            createTestFile();
            break;
        case 2:
            formatFile();
            break;
        case 3:
            viewFile();
            break;
        case 4:
            cout << "Выход из программы" << endl;
            break;
        default:
            cout << "Неверный выборю. Попробуйте снова." << endl;
            break;
        }

    } while (choice != 4);

    return 0;
}