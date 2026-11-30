#include <iostream>
#include <string>
using namespace std;
void printMessage(string name) {
    cout << " Helo! " << name;
}
int main(){
    string name;
    cin >> name;
    printMessage(name);
    return 0;
}