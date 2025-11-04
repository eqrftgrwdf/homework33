#include <iostream>
#include "BracketChecker.h"
using namespace std;

int main() {
    BracketChecker checker;

    const char* s1 = "({x-y-z} * [x + 2y] - (z + 4x));";
    const char* s2 = "({x-y-z} * [x + 2y) - {z + 4x]);";
    const char* s3 = "([{}]);";
    const char* s4 = "([{}])));";
    const char* s5 = "((x+y)*(z-2);";
    const char* s6 = "x + y * (z - [a + b]);";
    const char* s7 = "x + y * (z - [a + b);";
    const char* s8 = "{[(])};";
    const char* s9 = "(a + b];";
    const char* s10 = "no brackets here;";

    cout << "Test 1:\n"; checker.check(s1);
    cout << "\nTest 2:\n"; checker.check(s2);
    cout << "\nTest 3:\n"; checker.check(s3);
    cout << "\nTest 4:\n"; checker.check(s4);
    cout << "\nTest 5:\n"; checker.check(s5);
    cout << "\nTest 6:\n"; checker.check(s6);
    cout << "\nTest 7:\n"; checker.check(s7);
    cout << "\nTest 8:\n"; checker.check(s8);
    cout << "\nTest 9:\n"; checker.check(s9);
    cout << "\nTest 10:\n"; checker.check(s10);
}
