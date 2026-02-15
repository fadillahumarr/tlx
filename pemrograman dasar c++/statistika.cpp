#include <iostream>
#include <vector>
using namespace std;

void minmax(vector<int>& A){
    int mn = A[0];
    int mx = A[0];

    for(int i= 0; i < A.size(); i++){
        if(A[i] < mn){
            mn = A[i];
        }
        if(A[i] > mx){
            mx = A[i];
        }
    }

    cout << mx << " " << mn << endl;
}

int main(){
    int N;

    cin >> N;
    if(N < 0 || N > 100){
        return 0;
    }

    vector<int> A(N);
    for(int i = 0; i < N; i++){
        cin >> A[i];
        if(A[i] < -1e5 || A[i] > 1e5){
            return 0;
        }
    }

    minmax(A);
}