#include <iostream>
using namespace std;

int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    int hash[256] = {0};

    for(int i = 0; i < s.length(); i++) {
        hash[s[i]]++;
    }

    char c;
    cout << "Enter character to find frequency: ";
    cin >> c;

    cout << hash[c] << endl;

    return 0;
}