#include <iostream>
using namespace std;

bool identical(const int* a, int** bptr, int size) {
    const int *p=a;
    int *q=*bptr;
    for (int i = 0; i < size; i++) {
        if (*(p + i) != *(q + i)) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;
    cin>>n;

    int a[n], b[n];
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    int *bptr=b;
    if (identical(a,&bptr,n))
        cout<<"Identical"<<endl;
    else
        cout<<"Not Identical"<<endl;

    return 0;
}
