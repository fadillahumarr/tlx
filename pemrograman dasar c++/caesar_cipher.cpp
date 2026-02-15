#include <iostream>
using namespace std;


void caesar_cipher(string& S, const int& k){
    for(int i = 0; i < S.size(); i++){
        if( S[i] >= 'a' && S[i] <= 'z'){
            S[i] = (S[i] - 'a' + k) % 26 + 'a';
        }
        cout << S[i] << endl;
    }
}

int main(){
    int k;
    cin >> k;

    string S;
    cin >> S;

    caesar_cipher(S, k);
}