#include<iostream>
using namespace std;
// problem 1 : print birthday countdown using iterative, function ,recursion approach
void print(int n){
    if(n==0){
        cout<<"Happy Birthday"<<endl;
        return;
    }
    cout<<n<<" days left for birthday!"<<endl;
}
// problem 2 : print even numbers from n to 1
void printEven(int n){
    if(n<1){
        return;
    }
    cout<<n<<" ";
    printEven(n-2);
}
void printRec(int n){
    if(n==0){
        cout<<"Happy Birthday"<<endl;
        return;
    }
    cout<<n<<" days left for birthday!"<<endl;
    printRec(n-1);
}
int main(){
    // method 1 : iterative
    for(int i=5;i>0;i--){
        cout<<i<<" days left for birthday!"<<endl;
    }
    cout<<"Happy Birthday"<<endl;

    // method 2 : function approach
    print(5);
    print(4);
    print(3);
    print(2);
    print(1);
    print(0);


    // method 3 : recursion
    printRec(5);


    // problem 2
    int n = 9;
    if(n%2==0)
    printEven(n);
    else
    printEven(n-1);
}