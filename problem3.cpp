#include <iostream>
#include <string>
using namespace std;

int countValid(int* arr[], int size) {
    int count = 0;
    int** p = arr;

    for (int i = 0; i < size; i++, p++) {
        if (*p != nullptr)
            count++;
    }
    return count;
}

int main() {
    int n;
    cin >> n;

    int* arr[n];
    int values[n];

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (s == "-") {
            arr[i] = nullptr;
        } else {
            values[i] = stoi(s);
            arr[i] = &values[i];
        }
    }

    cout << countValid(arr, n);

    return 0;
}
