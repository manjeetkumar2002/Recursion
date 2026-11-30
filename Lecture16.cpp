// problem 1 : Rat in a maze
#include<iostream>
#include<vector>
#include<string>
using namespace std;
string dir = "UDLR";
int rows[4] = {-1,1,0,0};
int cols[4] = {0,0,-1,1};
bool valid(int i,int j,int n){
    return i>=0 and i<n and j>=0 and j<n;
}
void total(vector<vector<int>>& mat,vector<string>&ans,string& path,vector<vector<bool>>& visited,int i,int j,int n){
    if(i==n-1 and j==n-1){
        ans.push_back(path);
        return;
    }
    visited[i][j] = 1;
    // apply dfs in all 4 directions
    for(int k=0;k<4;k++){
        int new_i = i+rows[k];
        int new_j = j+cols[k];

        if(valid(new_i,new_j,n) and !visited[new_i][new_j] and mat[new_i][new_j]){
            path.push_back(dir[k]);
            total(mat,ans,path,visited,new_i,new_j,n);
            path.pop_back();
        }
    }
    visited[i][j] = 0;
}
vector<string> findPaths(vector<vector<int>>& mat){
    if(mat.size()==0) return {};
    // Not possible case
    if(mat[0][0]==0) return {};

    string path;
    vector<string> ans;
    int n = mat.size();
    vector<vector<bool>> visited(n,vector<bool>(n,false));

    total(mat,ans,path,visited,0,0,n);
    return ans;
}

int main(){
    vector<vector<int>> mat = {
        {1,0,0,0},
        {1,1,0,1},
        {1,1,1,1},
        {1,1,1,1}
    };
    vector<string> ans;

    ans = findPaths(mat);

    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}