#include <iostream>
#include <cctype>
using namespace std;


char to_lower(const char s) {
    return tolower((unsigned char)s);
}


void countChar(const char* str, int& vowelCount, int& consonantCount) {
    vowelCount = consonantCount = 0;
    const char* p = str;

    while (*p != '\0') {
        char c = to_lower(*p);
        if (isalpha(c)) {
            if (c == 'a' || c == 'i' || c == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
        p++;
    }
}

int main() {
    char str[100];
    cout << "Enter a string: ";
    cin.getline(str, 100);

    int vowels, consonants;
    countChar(str, vowels, consonants);

    cout << "vowels: " << vowels << endl;
    cout << "consonants: " << consonants << endl;

    return 0;
}