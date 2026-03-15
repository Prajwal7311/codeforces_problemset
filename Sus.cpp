#include <iostream>
#include <vector>
#include <limits.h>
using namespace std;

void sus(string x){
    int n = x.size();

    int op = 0;
    if(x[0] == 'u'){
        op++;
        x[0] = 's';
    }
    //op = 2
    //s u s u u s u u u s
    //0 1 2 3 4 5 6 7 8 9
    //.             i
    for(int i = 1; i < n-1; i++){
        if(x[i] == 'u' && x[i-1] != 's'){
            op++;
            x[i] = 's';
        }
    }

    if(x[n-1] == 'u'){
        op++;
    }
    
    cout << op << '\n'; 
}

int main(){
    int n;
    cin >> n;
    vector <string> x(n);
    for (int i = 0; i < n; i++){
        cin >> x[i];
    }
    for (int i = 0; i < n; i++){
        sus(x[i]);
    }
}

