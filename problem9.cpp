#include <iostream>

int romanToInt(char roman[]) {
    int values[256] = {0};
    values['I'] = 1;
    values['V'] = 5;
    values['X'] = 10;
    values['L'] = 50;
    values['C'] = 100;
    values['D'] = 500;
    values['M'] = 1000;

    int total = 0;
    int i = 0;

    while (roman[i] != '\0') {
        if (values[roman[i]] < values[roman[i + 1]]) {
            total -= values[roman[i]];
        } else {
            total += values[roman[i]];
        }
        i++;
    }

    return total;
}

int main() {
    char roman[20];

    std::cout << "Enter a Roman numeral: ";
    std::cin >> roman;

    int result = romanToInt(roman);
    std::cout << "Integer value: " << result << std::endl;

    return 0;
}