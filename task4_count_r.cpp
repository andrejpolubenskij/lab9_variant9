// Полубенский Андрей Игоревич, Лаб 9, вариант 9, задача 4
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int count = 0;
    for (char c : s) {
        if (c == 'r') {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}
