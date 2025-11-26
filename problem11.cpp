#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int *p=arr;
    int* read  = arr;
    for (int i = 0; i < size; i++) {
        if (*read != val) {
            *p = *read;
            p++;
        }
        read++;
    }
    return p-arr;
}

int main() {
    int size,n;
    cout<<"Enter size of array: ";
    cin>>size;
    cout<<"Enter the value: ";
    cin>>n;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    int newSize=removeValue(arr, size, n);
    for(int i=0;i<newSize;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}

