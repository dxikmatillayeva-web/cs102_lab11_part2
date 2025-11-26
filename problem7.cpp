#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    int *maxPtr=arr;
    int *p=arr;
    for (int i = 0; i < size; i++) {
        if (*p > *maxPtr) {
            maxPtr=p;
        }
        p++;
    }
    return maxPtr;
}

int main() {
    int n;
    cin>>n;
    int *arr=new int[n];
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int *result=findMax(arr, n);
    cout<<*result;
    delete[] arr;
    return 0;
}

