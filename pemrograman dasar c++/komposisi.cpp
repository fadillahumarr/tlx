#include <iostream>
using namespace std;

int main(){
    int A, B, K, x;
    cin >> A >> B >> K >> x;

    if(A < -5 || A > 5 || B < -5 || B > 5 || x < -5 || x > 5 || K < 1 || K > 5){
        return 0;
    }

    for(int i = 0; i < K; i++){
        x = A*x + B;
        if(x < 0){
            x = -x;
        }
    }
    
    cout << x << endl;
}

