#include <iostream>
using namespace std;

int main() {
    int N = 10;

    // BERDASARKAN KONSEP POSISI

    for (int i = 1; i <= N; i++) {
        // cetak i buah "*"
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }

        // sisanya, cetak "."
        for (int j = i+1; j <= N; j++) {
            cout << ".";
        }
        cout << endl;

    }
}

// int main() {
//     int N = 2;

//     // BERDASARKAN KONSEP SISA MATEMATISNYA

//     for (int i = 1; i <= N; i++) {
//         // cetak i buah "*"
//         for (int j = 1; j <= i; j++) {
//             cout << "*";
//         }

//         // sisanya, cetak "."
//         for (int j = 1; j <= N-i; j++) {
//             cout << ".";
//         }
//         cout << endl;

//     }
// }
