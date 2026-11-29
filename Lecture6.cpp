#include<iostream>
using namespace std;

// problem 1 : Linear Search 
// problem 2 : Binary Search
bool linearSearch(int arr[],int index,int n,int target){
    if(index == n) return false;

    if(arr[index]==target){
        return true;
    }
    linearSearch(arr,index+1,n,target);
}

bool binarySearch(int arr[],int start,int end,int target){
    if(start>end){
        return false;
    }
    int mid = start + (end-start)/2;

    if(arr[mid]==target){
        return true;
    }
    else if (arr[mid]>target){
        return binarySearch(arr,start,mid-1,target);
    }
    else{
        return binarySearch(arr,mid+1,end,target);
    }
}
int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;

    cout<<linearSearch(arr,0,n,3)<<endl;
    cout<<binarySearch(arr,0,n,3)<<endl;
}