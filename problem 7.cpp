#include <iostream>
#include <string>
using namespace std;
int main() {
    int x;
    cin >> x;
    try {
        if (x == 0) {
            throw 0;
        }
        if (x < 0){ throw "Negative number";}
        cout<<x<<"is Valid"<<endl;
    }
    catch (const char* err) {
        cout << err<<endl;
    }
    catch ( int exc) {
        cout<<exc<<endl;
    }
    return 0;
}