#include<iostream>
using namespace std;

// problem 1: print 1 to n

// method 1: iterative approach
void print1toN(int n){
    for (int i = 1; i <=n; i++)
    {
        cout<<i<<" ";
    }
    
}

// method 2 : using recursion (2 arguments)
void print1toNUsing2Args(int num , int n){
    if(num>n){
        return;
    }
    cout<< num << " ";
    print1toNUsing2Args(num+1,n);
}
// method 3 : using recursion (1 arguments)
void print1toNUsing1Args(int n){
    if(n<1){
        return;
    }
    print1toNUsing1Args(n-1);
    cout<< n << " ";
}

// problem 2 : print 1 to N even numbers
void printEvenUsing2Args(int num ,int n){
    if(num>n){
        return;
    }
    cout<<num << " ";
    printEvenUsing2Args(num+2,n); 
}

// method 2 : print 1 to N even numbers using 1 args
void printEvenUsing1Args(int n){
    if(n<1){
        return;
    }
    printEvenUsing1Args(n-2); 
    cout<<n << " ";
}
int main(){
    // problem 1
    // method 1
    print1toN(5);
    cout<<endl;
    // method 2 
    print1toNUsing2Args(1,5);
    cout<<endl;

    // method 3 
    print1toNUsing1Args(5);
    cout<<endl;
    // problem 2
    // method 1
    printEvenUsing2Args(2,6);

    cout<<endl;
    // method 2
    printEvenUsing1Args(6);
}