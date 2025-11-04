#include "BracketChecker.h"

BracketChecker::BracketChecker(int size)
{
    maxSize = size;
    str = new char[maxSize];
    top = -1;
}

void BracketChecker::push(char c)
{
    if (top < maxSize - 1) str[++top] = c;
}

char BracketChecker::pop()
{
    if (top >= 0) return str[top--];
    return '\0';
}

bool BracketChecker::isEmpty() const 
{
    return top == -1;
}

bool BracketChecker::isMatchingPair(char open, char close) 
{
    if (open == '(' && close == ')') return true;
    if (open == '[' && close == ']') return true;
    if (open == '{' && close == '}') return true;
    return false;
}

void BracketChecker::check(const char* str)
{
    int i = 0;
    bool error = false;
    while (str[i] != ';' && str[i] != '\0') {
        char c = str[i];
        if (c == '(' || c == '[' || c == '{') {
            push(c);
        }
        else if (c == ')' || c == ']' || c == '}') {
            if (isEmpty()) {
                cout << "Error: closing bracket '" << c << "' at position " << i + 1 << " has no matching opening bracket\n";
                error = true;
                break;
            }
            char topChar = pop();
            if (!isMatchingPair(topChar, c)) {
                cout << "Error: mismatched brackets '" << topChar << "' and '" << c << "' at position " << i + 1 << "\n";
                error = true;
                break;
            }
        }
        i++;
    }
    if (!error) {
        if (!isEmpty()) {
            cout << "Error: opening bracket '" << str[top] << "' has no closing pair\n";
        }
        else {
            cout << "The string is correct\n";
        }
    }
}