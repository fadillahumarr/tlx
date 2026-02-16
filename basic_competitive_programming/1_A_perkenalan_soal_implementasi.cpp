#include <iostream>
#include <vector>
using namespace std;

// BRUTE FORCE

// ROTATE MATRIX BY 90 DEGREES 
void rotate_90_derajat(vector<vector<int>>& Matrix){
    int N = Matrix.size();
    int M = Matrix[0].size();

    vector<vector<int>> Mat(M, vector<int> (N));
    for(int i = 0; i < M; i++){
        for(int j = 0; j < N; j++){
            Mat[i][j] = Matrix[N-j-1][i];
            cout << Mat[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    int N, M;
    cin >> N >> M;
    
    // LIMIT
    if(N < 1 || N > 100 || M < 1 || M > 100){
        return 0;
    }

    // INPUT VALUE MATRIX
    vector<vector<int>> Matrix(N, vector<int> (M));
    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            cin >> Matrix[i][j];

            if(Matrix[i][j] < 1 || Matrix[i][j] > 100){
                return 0;
            }
        }
    }

    rotate_90_derajat(Matrix);
}