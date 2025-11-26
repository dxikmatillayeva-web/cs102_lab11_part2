#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* p = arr;
    for (int i = 0; i < size; i++, p++) {
        if (*p < 0)
            *p = 0;
    }
    p = arr;
    for (int i = 0; i < size; i++, p++) {
        cout << *p << " ";
    }
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    fixNeg(arr, n);

    return 0;
}
