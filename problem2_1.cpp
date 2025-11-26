#include <iostream>
using namespace std;
void swapPtr(int* a, int* b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main() {
    int x,y;
    cin>>x>>y;
    int *p1 = &x;
    int *p2 = &y;
    swapPtr(p1,p2);
    cout << x << " " << y << endl;
    return 0;
}