// tower of hanoi
#include<iostream>
using namespace std;
void toh(int n,int source,int helper,int destination){
    if(n==1){
        cout<<"Move disk "<< n << " from "<<source<< " to "<<destination<<endl;
        return;
    }
    // move n-1 disks from source to helper
    toh(n-1,source,destination,helper);
    cout<<"Move disk "<< n << " from "<<source<< " to "<<destination<<endl;
    // move n-1 disks from helper to destination
    toh(n-1,helper,source,destination); 
}

int main(){
    toh(3,1,2,3);
}