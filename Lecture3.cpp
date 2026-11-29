#include<iostream>
using namespace  std;

// problem 1 : factorial of a number 
int factorialIterative(int n){
    int fact = 1;
    for(int i=1;i<=n;i++){
        fact *= i;
    }

    return fact;
}
int factorialRecursive(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return n * factorialRecursive(n-1);
}
// problem 2 : sum of N number
int sumOfNnumber(int n){
    if(n==0) return 0;
    return n + sumOfNnumber(n-1);
}

// problem 3 : power of 2
int powerOf2Iterative(int n){
    int res = 1;
    for(int i=1;i<=n;i++){
        res = res * 2;
    }
    return res;
}

int powerOf2Recursive(int n){
    if(n==0) return 1;
    return 2 * powerOf2Recursive(n-1);
}
// problem 4 : sum of square of n numbers

int sqSum(int n){
    if(n==1) return 1;
    return n*n + sqSum(n-1);
}
int main(){
    // problem 1 
    cout << factorialIterative(5)<<endl;
    cout << factorialRecursive(5)<<endl;

    // problem 2 
    cout<< sumOfNnumber(10)<<endl;

    // problem 3 
    cout<< powerOf2Iterative(4)<<endl;
    cout<< powerOf2Recursive(4)<<endl;

    // problem 4 
    cout<< sqSum(4)<<endl;
}