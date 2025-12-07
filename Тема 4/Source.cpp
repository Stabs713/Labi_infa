#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    int arr[20];
    for (int i = 0; i < N; i++)
        cin >> arr[i];

    int writer = 0;
    for (int reader = 0; reader < N; reader++) {
        if (arr[reader] >= 0) {
            arr[writer] = arr[reader];
            writer++;
        }
    }
    int length = writer;


    int writePos = 0;  
    int i = 0;
    while (i < length) {
        int val = arr[i];
        int count = 1;
        while (i + count < length && arr[i + count] == val)
            count++;
        arr[writePos++] = val;
        arr[writePos++] = count;
        i += count;
    }

    for (int j = writePos; j < N; j++)
        arr[j] = 0;


    cout << writePos << "\n";
    for (int j = 0; j < N; j++)
        cout << arr[j] << " ";
    cout << "\n";

    return 0;
}