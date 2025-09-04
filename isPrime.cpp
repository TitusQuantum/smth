#include <iostream>
#include <cmath>
using namespace std;

bool isPrime(int n){
    if(n<=1) return false;
    if(n<=3) return true;
    int x=0;
    for(int i=2; i<n;i++){
        if(n%i==0) x=1;
    }
    if(x==1) return false;
    else return true;
}

int main(){
    int num;
    cout<<"Enter the number : ";
    cin>>num;
    if(isPrime(num)==true){
        cout <<"Prime Number!" <<endl;
    } else if(isPrime(num)==false){
        cout <<"Not a Prime Number!" <<endl;
    }
}