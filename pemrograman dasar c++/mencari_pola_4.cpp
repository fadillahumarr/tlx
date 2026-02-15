#include <iostream>
using namespace std;

int main(){
    int N;
    cin >> N;

    if(N < 0 || N > 100){
        return 0;
    }

    int value = 0;
    for(int i = 0; i < N; i++){
        for(int j = 0; j <= i; j++){
            cout << value;
            value = (value + 1) % 10;
        }
        cout << endl;
    }
}