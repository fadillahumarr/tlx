#include <iostream>
#include <vector>
using namespace std;

bool Prima(int n)
{
    // BASE CASE
    if (n <= 1)
        return false;
    if (n <= 3)
        return true;
    if (n % 2 == 0 || n % 3 == 0)
        return false;

    for (int i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return false;
    }
    return true;
}

void printPrima(vector<int> N)
{
    for (int i = 0; i < N.size(); i++)
    {
        if (Prima(N[i]))
        {
            cout << "YA" << endl;
        }
        else
        {
            cout << "BUKAN" << endl;
        }
    }
}

int main()
{
    int Q;
    cin >> Q;

    if (Q < 1 || Q > 1000)
        return 0;

    vector<int> N(Q);
    for (int i = 0; i < Q; i++)
    {
        cin >> N[i];

        if (N[i] < 1 || N[i] > 10e6)
            return 0;
    }

    printPrima(N);
}