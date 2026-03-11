#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n;
    int x = 0;
    cin >> n;
    vector <string> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for(int i = 0; i < n; i++){
        if((arr[i] == "X++") || (arr[i] == "++X")){
            x++;
        }
        else if(arr[i] == "X--" || arr[i] == "--X"){
            x--;
        }
    }
    cout << x << endl;
    return 0;
}