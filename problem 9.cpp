#include <iostream>
using namespace std;
void func() {
    throw "Error";
}
int main() {
    try {
        func();}
    catch (...) {
        cout << "Caught in main";}
    return 0;
}