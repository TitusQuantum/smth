#include <iostream>
using namespace std;

int main(){
    cout << "Check for a Prime Number!" << endl;
    cout << "Enter the number : ";
    int n;
    bool x;
    cin>>n;
    for(int i=1; i<n ;i++){
        if(n%i==0){
            x=true;
        } else{
            x=false;
        }
    }
    if(x==true){
        cout << "Prime Number";
    } else if(x==false){
        cout << "Not a Prime Number";
    }
    return 0;
}
