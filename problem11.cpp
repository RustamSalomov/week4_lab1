#include <iostream>
using namespace std;
int main() {
    int x, y;
    int a, b;
    cout<<"Enter weight and price for package 1: ";
    cout << "Enter weight and price for package 2: ";
    cin>>x>>y;
    cin>>a>>b;
    if (x*y>a*b)
        cout << "Package 2 has a better price";
    else if (x*y<a*b)
        cout << "Package 1 has a better price";
    else
        cout << "Two packages have the same price";
    return 0;
}
