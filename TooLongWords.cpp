#include <iostream>
using namespace std;

void tooLongWords(int n){
   vector<string> x(n);
    for(int i = 0; i < n; i++){
        cin >> x[i];
    }
    for(int i = 0; i < n; i++){
        if(x[i].length() <= 10){
            cout << x[i] << endl;
        }
        else{
            string str = x[i];
            cout << str[0] << (str.length()-2) << str[x[i].length()-1] << endl;
        }
    }
}

int main(){
    int n;
    cin >> n;
    tooLongWords(n);
    return 0;
}