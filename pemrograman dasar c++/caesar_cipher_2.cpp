#include <iostream>
using namespace std;

void caesar_cipher(string &S)
{
    for (int k = 0; k <= 25; k++)
    {
        string hasil;
        for (int i = 0; i < S.size(); i++)
        {
            hasil += (S[i] - 'a' - k + 26) % 26 + 'a';
        }
        cout << hasil << endl;
    }
}

int main()
{
    string S;
    cin >> S;

    caesar_cipher(S);
}