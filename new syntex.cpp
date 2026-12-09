
#include <iostream>
#include <stack>
#include <string>
#include <cctype>

using namespace std;

// Function to check balanced parentheses
bool isBalanced(const string& expression) {
    stack<char> s;

    for (char ch : expression) {

        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        }

        else if (ch == ')' || ch == '}' || ch == ']') {

            if (s.empty()) {
                return false;
            }

            char top = s.top();
            s.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {

                return false;
            }
        }
    }

    return s.empty();
}

// Function to check semicolon at the end
bool endsWithSemicolon(const string& expression) {

    for (int i = static_cast<int>(expression.length()) - 1;
         i >= 0; --i) {

        if (!isspace(static_cast<unsigned char>(expression[i]))) {
            return expression[i] == ';';
        }
    }

    return false;
}

// Main function
int main() {

    string input;

    cout << "Enter an expression to check: ";
    getline(cin, input);

    bool balanced = isBalanced(input);
    bool hasSemicolon = endsWithSemicolon(input);

    if (balanced && hasSemicolon) {

        cout << "The expression is valid "
             << "(balanced and ends with a semicolon)." << endl;
    }

    else if (!balanced) {

        cout << "The expression is NOT balanced." << endl;
    }

    else if (!hasSemicolon) {

        cout << "The expression does NOT end with a semicolon."
             << endl;
    }

    return 0;
}
