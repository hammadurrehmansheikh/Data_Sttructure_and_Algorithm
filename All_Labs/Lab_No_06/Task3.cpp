
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string text;
    stack<char> s;

    cout << "Enter a sentence: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        s.push(text[i]);
    }

    string reversed = "";

    while (!s.empty()) {
        reversed += s.top();
        s.pop();
    }

    cout << "Reversed sentence: " << reversed << endl;

    return 0;
}
