#include<bits/stdc++.h>
using namespace std;
int main(){
    int marks;
    cin >> marks;
    if ( marks < 25){
        cout << "You got f grade" << endl;
    }
    else if( marks >=25 && marks <45){
        cout << "You got E grade" << endl;
    }
    else if(marks >=45 && marks <60){
        cout << "You got D grade" << endl;
    }
    return 0;
}