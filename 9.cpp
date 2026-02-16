#include <iostream>
#include <cctype> 
using namespace std;
int main() {
    char ch;
    cout << "Enter a single character: ";
    cin >> ch;
    if (isdigit(ch)) {
        cout << "The symbol '" << ch << "' is a Number." << endl;
    } else if (isalpha(ch)) {
        char lowerCh = tolower(ch); 
        if (lowerCh == 'a' || lowerCh == 'e' || lowerCh == 'i' || lowerCh == 'o' || lowerCh == 'u') {
            cout << "The symbol '" << ch << "' is a Vowel." << endl;
        } else {
            cout << "The symbol '" << ch << "' is a Consonant." << endl;
        }
    } else {
        cout << "The symbol '" << ch << "' is neither a vowel, consonant, nor number." << endl;
    }
    return 0;
}