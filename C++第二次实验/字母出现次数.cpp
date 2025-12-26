#include <iostream>
#include <cctype>
#include<string>
using namespace std;

int main() {
    string s;
    int cnt[26] = { 0 }; 
    cout << "Enter a string:";
    getline(cin, s);   
    for (char c : s)   
        if (isalpha(c))
            cnt[tolower(c) - 'a']++; 
    for (int i = 0; i < 26; i++)
        if (cnt[i])
            cout << (char)('a' + i) << ":" << cnt[i] << " times" << "\n";
    return 0;
}