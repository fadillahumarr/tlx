#include <iostream>
using namespace std;

int main() {
    int luas[5];

    luas[0] = 225 * 335;
    luas[1] = 215 * 394;
    luas[2] = 198 * 400;
    luas[3] = 314 * 298;
    luas[4] = 299 * 278;

    int maxArea = luas[0];

    for (int i = 0; i < 5; i++) {
        if (luas[i] > maxArea ) {
            maxArea = luas[i];
        }
    }

    cout << maxArea << endl;
}



// #include <iostream>
// using namespace std;

// Soal

// Pak Dengklek membuka sebuah toko kandang bebek. Ia menjual 55 kandang bebek dengan ukuran-ukuran sebagai berikut:

//     225×335225×335 cm persegi
//     215×394215×394 cm persegi
//     198×400198×400 cm persegi
//     314×298314×298 cm persegi
//     299×278299×278 cm persegi

// Seorang pembeli ingin membeli kandang yang berukuran setidaknya 8000080000 cm persegi. Ada berapa kandang di toko tersebut yang memenuhi?

// Lengkapilah program di sebelah kanan agar mengeluarkan banyaknya kandang yang memenuhi.


// int main() {
//     int luas1 = 225 * 335;
//     int luas2 = 215 * 394;
//     int luas3 = 198 * 400;
//     int luas4 = 314 * 298;
//     int luas5 = 299 * 278;

//     int hasil = 0;

//     if (luas1 >= 80000) {
//         hasil++;
//     }

//     if (luas2 >= 80000) {
//         hasil++;
//     }

//     if (luas3>= 80000) {
//         hasil++;
//     }

//     if (luas4 >= 80000) {
//         hasil++;
//     }

//     if (luas5 >= 80000) {
//         hasil++;
//     }

//     cout << hasil << endl;
// }
