#include <iostream>
#include <sstream>
using namespace std;

void printIfValid(int* p) {
    if (p==nullptr) {
        cout<<"null"<<" ";
    }else {
        cout<<*p<<" ";
    }
}
int main() {
    string a;
    cout<<"Enter an integer or 'n' for nullptr: ";
    cin>>a;

    int* p = nullptr;
    if (a=="n") {
        p=nullptr;
    }else {
        int val;
        istringstream iss(a);
        if (iss>>val) {
            p=new int(val);
        }
    }
    printIfValid(p);

    return 0;
}

