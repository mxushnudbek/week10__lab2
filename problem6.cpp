#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void count_letters(const string &s, int counts[26]) {
    for (int i = 0; i < 26; i++) counts[i] = 0;
    for (char ch : s) {
        if (isalpha((unsigned char)ch)) {
            char c = tolower((unsigned char)ch);
            counts[c - 'a']++;
        }
    }
}

int main() {
    string s;
    int counts[26];
    cout << "Enter a string: ";
    getline(cin, s);
    count_letters(s, counts);
    cout << "Letter counts:\n";
    for (int i = 0; i < 26; i++)
        if (counts[i] > 0)
            cout << char('a' + i) << ":" << counts[i] << endl;
    return 0;
}