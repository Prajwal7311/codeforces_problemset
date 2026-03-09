#include <iostream>
#include <vector>

using namespace std;

int team(int n, vector <vector<int>> x){
    int sol = 0;
    for(int i = 0; i < n; i++){
        int sum = 0;
        for(int j = 0; j < 3; j++){
            sum += x[i][j];
        }
        if(sum >=2) sol++;
    }
    return sol;
}

int main(){
    int n;
    cin >> n;
    vector <vector<int>> x(n, vector<int>(3));
    for(int i=0; i<n; i++){
        for(int j = 0; j < 3; j++){
            cin >> x[i][j];
        }
    }
    cout << team(n, x) << endl;
    return 0;
}