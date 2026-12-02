#include <bits/stdc++.h>

using namespace std;

unordered_map<int, int> x;

int main(){
    int value = 0;
    while(cin >> value){
        x[value]++;
    }

    int bigNumbers[3] = {0, 0, 0};
    int bigNumbersValues[3] = {INT_MAX, INT_MAX, INT_MAX};

    for(int i = 0; i < 3; i++){
        for(auto numbers : x){
            if(numbers.second < bigNumbersValues[i]){
                bigNumbers[i] = numbers.first;
                bigNumbersValues[i] = numbers.second;
            }
        }
        x[bigNumbers[i]] = INT_MAX;
    }

    int finalValue = bigNumbers[0] * bigNumbers[1] * bigNumbers[2];

    cout << finalValue << endl;

    return 0;
}