// #include <iostream>
// using namespace std;

// int main() {
//     long long panjang = 2002419288;
//     long long tinggi = 1040323716;

//     long long luas = panjang * tinggi;
//     cout << luas << endl;
// }

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int alas = 1213;
    int tinggi = 1619;

    int luas = alas * tinggi / 2;
    cout << fixed << setprecision(1) << luas << endl;
}
