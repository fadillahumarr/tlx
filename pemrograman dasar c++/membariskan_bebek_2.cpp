#include <iostream>
using namespace std;

int main()
{
    int N;

    // INPUT
    cin >> N;
    if (N <= 0 || N > 1e6)
    {
        return 0;
    }

    int r_terbaik = 1;
    int c_terbaik = N;

    // OUTPUT
    for (int r = 1; r <= N; r++)
    {
        if( N % r == 0){
            int c = N / r;
            if(r <= c){
                if(c-r < c_terbaik - r_terbaik){
                    r_terbaik = r;
                    c_terbaik = c;
                }
            }
        }
        
    }
    cout << r_terbaik << " " << c_terbaik << endl;
}