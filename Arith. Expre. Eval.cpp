#include <iostream>
#include <stack>
using namespace std;

int applyOp(int a, int b, char op) {
    if (op == '+') return a + b;
    if (op == '-') return a - b;
    if (op == '*') return a * b;
    if (op == '/') return a / b;
    return 0;
}

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

int main() {
    string s;
    cin >> s;

    stack<int> values;
    stack<char> ops;

    int i = 0;
    while (i < (int)s.size()) {
        if (isdigit(s[i])) {
            int num = 0;
            while (i < (int)s.size() && isdigit(s[i])) {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            values.push(num);
        } else {
            char op = s[i];
            while (!ops.empty() && precedence(ops.top()) >= precedence(op)) {
                int b = values.top(); values.pop();
                int a = values.top(); values.pop();
                char oper = ops.top(); ops.pop();
                values.push(applyOp(a, b, oper));
            }
            ops.push(op);
            i++;
        }
    }

    while (!ops.empty()) {
        int b = values.top(); values.pop();
        int a = values.top(); values.pop();
        char oper = ops.top(); ops.pop();
        values.push(applyOp(a, b, oper));
    }

    cout << values.top();
}
