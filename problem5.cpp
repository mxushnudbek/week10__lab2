#include <iostream>
#include <string>
using namespace std;

int count_char(const string &s, char a) {
    int cnt = 0;
    for (char c : s)
        if (c == a) cnt++;
    return cnt;
}

int main() {
    string s;
    char ch;
    cout << "Enter a string: ";
    getline(cin, s);
    cout << "Enter a character: ";
    cin >> ch;
    cout << "Count: " << count_char(s, ch);
    return 0;
}