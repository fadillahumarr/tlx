#include <iostream>
#include <string>
using namespace std;

string biner(int n) {
    string result;
    if( n == 0){
        result = "0";
    } else if (n == 1){
        result = "1";
    } else if (n >= 2){
        int num = n / 2;
        result += char('0' + n % 2);
        return biner(num) + result;
    }
    return result;
}

// Fungsi main() di bawah tidak boleh diubah!
int main() {
    cout << biner(0) << endl;
    cout << biner(1) << endl;
    cout << biner(512) << endl;
    cout << biner(1697) << endl;
    cout << biner(1048575) << endl;
}
