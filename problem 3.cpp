#include <iostream>
using namespace std;
class NegativeValueException {};
int main() {
    int x;
    cin >> x;
    try {
        if (x < 0) {
            throw NegativeValueException();}
        cout << x * x;}
    catch (NegativeValueException&) {
        cout << "Negative values not allowed";}
    return 0;}