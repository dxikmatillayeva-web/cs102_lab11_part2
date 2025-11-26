#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum=0;
    const double *p=arr;
    for (int i = 0; i < size; i++) {
        sum += *(p + i);
    }
    *result = sum / size;
    cout<<*result;
}

int main() {
    int n;
    cin>>n;
    double arr[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    double result;
    avg(arr, n, &result);
    return 0;
}

