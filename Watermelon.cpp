#include <iostream>
using namespace std;

bool waterMelon(int w){
    if (w==1) return false;
    for(int i=1; i <= w/2; i++){
        if(((w-i)%2 == 0) && (i%2 == 0)){
            return true;
        }
    }
    return false;
}

int main() {
  int x;
  cin >> x;
  if (waterMelon(x)){
    cout<<"YES";
  }else{
    cout<<"NO";
  }
  return 0;
}