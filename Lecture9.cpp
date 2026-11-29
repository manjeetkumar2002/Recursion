// problem1 : subset sums
// print the sum of all the subsets
#include<iostream>
using namespace std;
void subsetSums(int arr[],int index,int size,int sum){
    if(index == size){
        cout<< sum << endl;
        return;
    }
    // not choose
    subsetSums(arr,index+1,size,sum);
    // choose
    sum += arr[index];
    subsetSums(arr,index+1,size,sum);
   
}

// problem 2  : Target sum
// find the subsets whose sum is equals to target
bool targetSum(int arr[],int index,int size,int target){
    if(target==0){
        return true;
    }

    if(index ==size || target<0){
        return false;
    }

    return targetSum(arr,index+1,size,target) ||  targetSum(arr,index+1,size,target-arr[index]);
}
int main(){
    int arr[] = {1,2,3};
    subsetSums(arr,0,3,0);
    cout<<endl<<endl;
    cout<<targetSum(arr,0,3,5);
}