#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int N, M, P;
    cin >> N >> M >> P;

    if (N < 1 || N > 100 || M < 1 || M > 100 || P < 1 || P > 100)
    {
        return 0;
    }

    vector<vector<int>> A(N, vector<int>(M)), B(M, vector<int>(P)), C(N, vector<int>(P));

    // INPUT MATRIKS A
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> A[i][j];
            if (A[i][j] < 1 || A[i][j] > 100)
            {
                return 0;
            }
        }
    }

    for (int i = 0; i < M; i++)
    {
        for (int j = 0; j < P; j++)
        {
            cin >> B[i][j];
            if (B[i][j] < 1 || B[i][j] > 100)
            {
                return 0;
            }
        }
    }

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < P; j++)
        {
            int total = 0;
            for (int k = 0; k < M; k++)
            {
                total += A[i][k] * B[k][j];
                C[i][j] = total;
            }
        }
    }

    for (int k = 0; k < N; k++)
    {
        for (int l = 0; l < P; l++)
        {
            cout << C[k][l] << " ";
        }
        cout << endl;
    }
}