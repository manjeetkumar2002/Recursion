// problem 1 : Perfect sum problem
// count the subsets whose sum is equals to target
// all elements are positive (0 not included)
#include<iostream>
using namespace std;
int perfectSum(int arr[],int index,int size,int target){
    if(target==0){
        return 1;
    }

    if(index ==size || target<0){
        return 0;
    }

    return perfectSum(arr,index+1,size,target) +  perfectSum(arr,index+1,size,target-arr[index]);
}
// problem 2 : Perfect sum problem
// count the subsets whose sum is equals to target
// all elements are positive (0 not included)
int perfectSum(int arr[],int index,int size,int target){
   

    if(index ==size){
        if(target==0){
            return 1;
        }
        else{
            return 0;
        }
    }

    return perfectSum(arr,index+1,size,target) +  perfectSum(arr,index+1,size,target-arr[index]);
}

// problem 3 : target sum (you can use the same element multiple time)
// count the subsets whose sum is equals to target
int perfectSum(int arr[],int index,int size,int target){
    if(target==0){
        return 1;
    }

    if(index ==size || target<0){
        return 0;
    }

    return perfectSum(arr,index+1,size,target) +  perfectSum(arr,index,size,target-arr[index]);
}

int main(){
    int arr[] = {1,2,3};
    cout<<perfectSum(arr,0,3,3);
}

