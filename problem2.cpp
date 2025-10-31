#include <iostream>
#include <string>
using namespace std;

void reverse_str(string &s) {
    int n = s.size();
    for (int i = 0; i < n / 2; ++i)
        swap(s[i], s[n - i - 1]);
}

int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    reverse_str(s);
    cout << "Reversed: " << s << '\n';
    return 0;
}