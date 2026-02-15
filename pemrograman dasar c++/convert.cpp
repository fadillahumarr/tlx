#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "thequickbrownfoxjumpsoverthelazydog";

    for (char c : s) {
        c -= 32;
        if(c != 'Z'){
            c++;
        }else{
            c-=25;
        }
        cout << c ;
    }
    cout << endl;
}
