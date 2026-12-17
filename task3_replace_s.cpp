// Полубенский Андрей Игоревич, Лаб 9, вариант 9, задача 3
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 's') {
            s[i] = 'S';
        }
    }

    cout << s << endl;

    return 0;
}
