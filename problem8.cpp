#include <iostream>
using namespace std;
int main() {
    char a;
    cin>>a;
    if (a>='a' && a<='z')
        cout << "Lowercase alphabet";
    else if (a>='A' && a<='Z')
        cout << "Uppercase alphabet";
    else
        cout << "It is not an alphabet";
    return 0;
}
