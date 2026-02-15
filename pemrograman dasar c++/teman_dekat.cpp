// !!!! PELAJARI ULANG ENNU 

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N, D;
    cin >> N >> D;

    if (N < 2 || N > 1000 || D < 1 || D > 3)
    {
        return 0;
    }

    vector<int> X(N), Y(N);
    for (int i = 0; i < N; i++)
    {
        cin >> X[i] >> Y[i];
    }


    bool first = true;
    int minT = 0, maxT = 0;

    for (int k = 0; k < N - 1; k++)
    {
        for (int l = k + 1; l < N; l++)
        {
            int valX, valY, T;
            int dx = abs(X[l] - X[k]);
            int dy = abs(Y[l] - Y[k]);

            if (D == 1)
            {
                valX = dx;
                valY = dy;
            }
            else if (D == 2)
            {
                valX = dx * dx;
                valY = dy * dy;
            }
            else if (D == 3)
            {
                valX = dx * dx * dx;
                valY = dy * dy * dy;
            }
            int curT = valX + valY;

            if (first)
            {
                minT = maxT = curT;
                first = false;
            }
            else
            {
                if (curT < minT)
                    minT = curT;
                if (curT > maxT)
                    maxT = curT;
            }
        }
    }
    cout << minT << " " << maxT << endl;
}