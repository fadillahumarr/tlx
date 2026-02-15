#include <iostream>
#include <vector>
using namespace std;

void total(const vector<long long>& input_data){
    long long sum = 0;
    for(int i = 0; i < input_data.size(); i++){
        sum += input_data[i];
    }

    for(int j = 0; j < input_data.size(); j++){
        cout << sum - input_data[j] << endl;
    }
}

int main(){
    int N;

    cin >> N;
    if(N < 0 || N > 100){
        return 0;
    }

    vector<long long> input_data(N);
    for(int i = 0; i < N; i++){
        cin >> input_data[i];
        if(input_data[i] < 0 || input_data[i] > 1e8){
            return 0;
        }
    }

    total(input_data);
}
