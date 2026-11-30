// problem 1 : permutation 2 ->(generate only unique permutations)
// numbers are present between -10 to 10 (21 numbers)
// numbers can be repeats
#include<vector>
#include<iostream>
using namespace std;
void permut(vector<int>&arr,vector<vector<int>>&ans,int index){
    if(index==arr.size()){
        ans.push_back(arr);
        return;
    }
    vector<bool> use(21,0);
    for(int i=index;i<arr.size();i++){
        // if not use then only swap
        if(use[arr[i]+10]==0){
            swap(arr[i],arr[index]);
            permut(arr,ans,index+1);
            swap(arr[i],arr[index]);
            use[arr[i]+10] = 1;
        }
    }
}

int main(){
    vector<int> arr = {1,1,2,2};
    vector<vector<int>>ans;
    permut(arr,ans,0);
    for(vector<int>& v:ans){
        cout<<"[ ";
        for(int i=0;i<v.size();i++){
            if(i!=v.size()-1)
            cout<<v[i]<<",";
            else
            cout<<v[i];
        }
        cout<<" ]"<<endl;
    }
}