#include <iostream>
using namespace std;
int main() {
    int idx;
    cin >> idx;
    int arr[5] = {10, 20, 30, 40, 50};
    try {
        if (idx < 0 || idx > 4) {
            throw "Index out of range";}
        cout << arr[idx];}
    catch (const char* msg) {
        cout << msg;  }
    return 0;}