#include <iostream>
#include <vector>
#include <cmath>

using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    int limit = sqrt(n);
    for (int i = 5; i <= limit; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    setlocale(LC_ALL, "RU");

    int N;
    cout << "Введите количество элементов: " << endl;
    cin >> N;

    vector<int> arr(N);
    vector<int> primes;

    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        if (isPrime(arr[i])) {
            primes.push_back(arr[i]);
        }
    }

    if (primes.empty()) {
        cout << "no primes" << endl;
    }
    else {
        for (int prime : primes) {
            cout << "Простые: " << prime << " ";
        }
        cout << endl;
        cout << "Количество простых: " << primes.size() << endl;

        vector<int> sophiePrimes;
        for (int prime : primes) {
            if (isPrime(2 * prime + 1)) {
                sophiePrimes.push_back(prime);
            }
        }

        if (sophiePrimes.empty()) {
            cout << "no primes" << endl;
        }
        else {
            for (int sophie : sophiePrimes) {
                cout <<"простые Софи Жермен: " << sophie << " ";
            }
            cout << endl;
        }
    }

    return 0;
}
