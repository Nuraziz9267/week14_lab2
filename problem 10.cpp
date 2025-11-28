#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    try {
        if (x != 0) {
            throw x;}}
    catch (...) {
    }
    cout << "Done";
    return 0;
}