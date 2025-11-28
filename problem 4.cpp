#include <iostream>
#include <string>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    try {
        if (s.length() > 10) {
            throw "Too long!";}
        cout << s;}
    catch (const char* msg) {
        cout << msg;}
    return 0;}