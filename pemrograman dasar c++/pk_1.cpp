#include <iostream>
#include <vector>
using namespace std;

void total(const vector<int>& input_data){
    // Output
    int total = 0;
    for(int j = 0; j < input_data.size(); j++){
        total += input_data[j];
    }

    for(int x = 0; x < input_data.size(); x++){
        cout << total - input_data[x] << endl;
    }
}

int main()
{
    int N;

    // INPUT
    cin >> N;

    vector<int> input_data(N);
    for(int i = 0; i < N; i++){
        cin >> input_data[i];
    }

    total(input_data);
}


