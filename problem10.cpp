#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* ptra=a;
    const int* ptrb=b;
    int* ptr=out;

    while (ptra<a+n && ptrb<b+m) {
        if (*ptra<*ptrb) {
            *ptr++=*ptra++;
        }else {
            *ptr++=*ptrb++;
        }
    }
    while (ptra<a+n) {
        *ptr++=*ptra++;
    }
    while (ptrb<b+m) {
        *ptr++=*ptrb++;
    }
}
int main() {
    int n,m;
    cout<<"Enter the size of the first array: ";
    cin>>n;
    int* arr1=new int[n];
    for(int i=0;i<n;i++) {
        cin>>arr1[i];
    }
    cout<<"Enter the size of the second array: ";
    cin>>m;
    int* arr2=new int[m];
    for(int i=0;i<m;i++) {
        cin>>arr2[i];
    }
    int* out=new int[n+m];
    mergeSorted(arr1,n,arr2,m,out);
    for(int i=0;i<n+m;i++) {
        cout<<out[i]<<" ";
    }
    return 0;
}

