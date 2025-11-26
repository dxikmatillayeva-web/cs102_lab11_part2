#include <iostream>
using namespace std;
void setToHundred(int** p) {
    **p = 100;
}
int main() {
    int x;
    cin>>x;
    int *p = &x;
    setToHundred(&p);
    cout << "Value after setting: " << x << endl;
    return 0;
}