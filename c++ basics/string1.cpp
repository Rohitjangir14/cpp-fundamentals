#include <iostream>
#include <string>
using namespace std;
int main() {
    string s = "rohit";
    cout << s[1] << endl; // Accessing the second character
    cout << s.length() << endl; // Length of the string
    cout << s.substr(1, 3) << endl; // Substring from index
    cout << s.find("hi") << endl; // Finding the substring "hi"
    cout << s + " kumar" << endl; // Concatenating strings
    return 0;
}