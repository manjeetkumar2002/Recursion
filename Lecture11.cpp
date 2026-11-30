
#include<iostream>
#include<vector>
using namespace std;

// permutations of an array
// problem 1 : find all the permutations of an array
void permut(int arr[] , vector<vector<int>>&ans , vector<int>& temp,vector<bool>& visited){
    if(visited.size()==temp.size()){
        ans.push_back(temp);
        return;
    }

    for(int i=0;i<visited.size();i++){
        if(visited[i]==0){
            visited[i]=1;
            temp.push_back(arr[i]);
            permut(arr,ans,temp,visited);
            visited[i]=0;
            temp.pop_back();
        }
    }
}
// space optimised
void permut(vector<int>&arr , vector<vector<int>>&ans ,int index){
    if(index==arr.size()){
        ans.push_back(arr);
        return;
    }
    for(int i=index;i<arr.size();i++){
        swap(arr[i],arr[index]);
        permut(arr,ans,index+1);
        swap(arr[i],arr[index]);
    }
}

int main(){
    // int arr[] = {1,2,3};
    // vector<bool> visited(3,0);
    // vector<int> temp;
    // vector<vector<int>>ans;
    // permut(arr,ans,temp,visited);
    // for(vector<int>& v:ans){
    //     cout<<"[ ";
    //     for(int i=0;i<v.size();i++){
    //         if(i!=v.size()-1)
    //         cout<<v[i]<<",";
    //         else
    //         cout<<v[i];
    //     }
    //     cout<<" ]"<<endl;
    // }


    vector<int> arr = {1,2,3};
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