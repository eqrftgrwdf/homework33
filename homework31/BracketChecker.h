#pragma once
#include <iostream>
using namespace std;

class BracketChecker {
    char* str;
    int top;
    int maxSize;
public:
    BracketChecker(int size = 200);
    ~BracketChecker() { delete[] str; }

    void push(char c);
    char pop();
    bool isEmpty() const;
    bool isMatchingPair(char open, char close);
    void check(const char* str);
};