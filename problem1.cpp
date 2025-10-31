#include <iostream>
#include <string>
using namespace std;

void search(string &s, char&key) {
    bool found=false;
    for (char c:s) {
        if (c==key) {
            found=true;
            break;
        }
    }
    if (found)
        cout<<"Found";
    else
        cout<<"Not found"<<endl;
}
int main(){
    string s;
    char key;
    cout<<"Enter a string: ";
    getline(cin, s);
    cout<<"Enter a character to search: ";
    cin>>key;
    search(s, key);


    return 0;
}