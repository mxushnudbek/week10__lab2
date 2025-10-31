#include <iostream>
#include <string>
using namespace std;

bool isAnagram(const string &s, const string &t) {
    if (s.size() != t.size()) return false;
    int count[256] = {0};
    for (char c : s) count[(unsigned char)c]++;
    for (char c : t) {
        count[(unsigned char)c]--;
        if (count[(unsigned char)c] < 0)
            return false;
    }
    return true;
}

int main() {
    string s, t;
    cout << "Enter first string: ";
    getline(cin, s);
    cout << "Enter second string: ";
    getline(cin, t);
    cout << (isAnagram(s, t) ? "true" : "false");
    return 0;
}