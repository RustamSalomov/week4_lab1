#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x>=0 && x%2==0)
        cout << "The number is positive and even" << endl;
    else if (x>=0 && x%2==1)
        cout << "The number is positive and odd" << endl;
    else if (x<=0 && x%2==0)
        cout << "The number is negative and even" << endl;
    else
        cout << "The number is negative and odd" << endl;
    return 0;
}
