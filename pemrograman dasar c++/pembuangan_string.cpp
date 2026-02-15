#include <iostream>
using namespace std;

int main()
{
    string S, T, result;

    cin >> S >> T;

    if (S.length() < 1 || S.length() > 100 || T.length() < 1 || T.length() > 100)
    {
        return 0;
    }
    for (char cr : S)
    {
        if (cr < 'a' || cr > 'z')
        {
            return 0;
        }
    }

    for (char cr : T)
    {
        if (cr < 'a' || cr > 'z')
        {
            return 0;
        }
    }

    size_t index;
    while( (index = S.find(T)) != string::npos){
        S = S.erase(index, T.size());
    }

    cout << S;
}