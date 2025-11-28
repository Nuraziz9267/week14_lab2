#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    try {
        if (x > 100) {
            throw x;  }
        cout << x;    }
    catch (int e) {
        cout << "Error: " << e;}
    return 0;
}