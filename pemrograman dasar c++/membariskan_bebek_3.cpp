#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    long long N;

    // INPUT
    cin >> N;
    if (N <= 0 || N > 1e12)
    {
        return 0;
    }

    long long r_terbaik = 1;
    long long c_terbaik = N;

    // OUTPUT
    for (int r = 1; r <= sqrt(N); r++)
    {
        if (N % r == 0)
        {
            long long c = N / r;
            r_terbaik = r;
            c_terbaik = c;
        }
    }
    cout << r_terbaik << " " << c_terbaik << endl;
}