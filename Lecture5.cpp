#include<iostream>
using namespace std;
// problem 1 : print array
void print(int arr[],int index,int N){
    if(index==N) return;
    cout<<arr[index]<< " ";
    print(arr,index+1,N);
}
// problem 2 : print reverse array 
void printRev(int arr[],int index,int N){
    if(index==N) return;
    printRev(arr,index+1,N);
    cout<<arr[index]<< " ";
}
// problem 2 : print reverse array using 2 args
void printRev(int arr[],int size){
    if(size==0) return;
    cout<<arr[size-1]<< " ";
    printRev(arr,size-1);
}
// problem 3 : sum of all elements
int sum(int arr[],int size){
    if(size==0) return 0;
    return arr[size-1]+sum(arr,size-1);
}
// problem 4 : find minimum element
int minimum_element(int arr[],int index,int N){

    if(index == N-1){
        return arr[N-1];
    }
    return min(arr[index],minimum_element(arr,index+1,N));
}
int main(){
    // problem 1
    int arr[] = {1,2,3,4,5};
    int N = 5;
    print(arr,0,N);
    cout<<endl;
    // problem 2
    printRev(arr,0,N);
    cout<<endl;
    printRev(arr,N);
    // problem 3
    cout<<endl;
    cout<<sum(arr,N);
    // problem 4
    cout<<endl;
    cout<<minimum_element(arr,0,N);
}   