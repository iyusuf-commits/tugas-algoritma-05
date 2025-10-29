#include <iostream>
#include <string>

using namespace std;

int main() {

    string inputText;
    bool isPalindrome = true; 

    cout << "Input: ";
    cin >> inputText; 

    int n = inputText.length();

    for (int i = 0; i < n / 2; ++i) {

        if (inputText[i] != inputText[n - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome && n > 0) {
        cout << "\"" << inputText << "\" is palindrome" << endl;
    }
    else {
        cout << "\"" << inputText << "\" is not palindrome" << endl;
    }

    return 0;
}