// Полубенский Андрей Игоревич, Лаб 9, вариант 9, задача 2
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    getline(cin, s);

    int count = 0;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            count++;
        }
    }

    cout << count << endl;

    return 0;
}
