// Recursion on subsequence of the arrays
#include<iostream>
#include<vector>
using namespace std;
// problem 1 : find all the subsequence of the arrays and store them in the 2d vectors
void subsequence(int arr[],int index,int size,vector<vector<int>>&ans,vector<int>& temp){
    if(index==size){
        ans.push_back(temp);
        return;
    }
    // not choose the element
    subsequence(arr,index+1,size,ans,temp);
    // choose the element 
    temp.push_back(arr[index]);
    subsequence(arr,index+1,size,ans,temp);
    temp.pop_back();

}
// problem 2 : Generate paranthesis
void paranthesis(int n,int left,int right ,vector<string>& ans ,string& temp){
    if(left+right == 2*n){
        ans.push_back(temp);
        return;
    }

    if(left<n){
        temp.push_back('(');
        paranthesis(n,left+1,right,ans,temp);
        temp.pop_back();
    }

    if(right<left){
        temp.push_back(')');
        paranthesis(n,left,right+1,ans,temp);
        temp.pop_back();
    }
}
int main(){
    // problem1
    // int arr[] = {1,2,3};
    // vector<vector<int>>ans;
    // vector<int> temp;
    // subsequence(arr,0,3,ans,temp);
    // for(int i=0;i<ans.size();i++){
    //     for(int j=0;j<ans[i].size();j++){
    //         cout<< ans[i][j]<< " ";
    //     }
    //     cout<<endl;
    // }

    // problem 2
    vector<string> ans;
    string temp;
    paranthesis(2,0,0,ans,temp);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}