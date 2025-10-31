#include <iostream>
#include <string>
using namespace std;

int count_distinct_upper(const string &s) {
    bool seen[26] = {false};
    for (char c : s)
        if (c >= 'A' && c <= 'Z')
            seen[c - 'A'] = true;
    int total = 0;
    for (int i = 0; i < 26; i++)
        if (seen[i]) total++;
    return total;
}

int main() {
    string s;
    cout << "Enter an uppercase string (A–Z): ";
    getline(cin, s);
    cout << "Distinct uppercase letters: " << count_distinct_upper(s);
    return 0;
}