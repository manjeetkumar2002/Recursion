#include<iostream>
using namespace std;
// problem 1 Fibonacci series 
int fib(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return fib(n-1)+fib(n-2);
}

// problem 2 nth stairs
// count the possible ways to reach nth stair
int totalWays(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return totalWays(n-1)+totalWays(n-2);
}

// problem 3 gcd of 2 numbers
// find the greatest num which can divide both numbers
int gcdIterative(int num1,int num2){
    int res = 1;
    for(int i=2;i<=min(num1,num2);i++){
        if(num1%i==0 and num2%i==0){
            res = i;
        }
    }
    return res;
}
// using euclidean algorithm

int gcd(int a,int b){
    if(b==0){
        // a is our final answer
        return a;
    }

    return gcd(b,a%b);
}
int main(){
    cout << fib(5)<< endl;

    cout<< totalWays(5)<<endl;

    cout<<gcdIterative(18,48)<<endl;
    cout<<gcd(18,48)<<endl;
}