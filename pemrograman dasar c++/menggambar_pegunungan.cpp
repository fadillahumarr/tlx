#include <iostream>
using namespace std;

void printStars(int n)
{
    if (n == 1)
    {
        cout << "*" << endl;
        return;
    }

    printStars(n - 1);

    for(int i = 0; i < n; i++){
        cout << "*";
    }
    cout << endl;

    printStars(n - 1);
}

int main()
{
    int N;
    cin >> N;

    if (N < 1 || N > 10)
        return 0;

    printStars(N);

    return 0;
}
