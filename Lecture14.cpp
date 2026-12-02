// problem 1 : N bit binary Number
// Given a positive integer n, generate all n-bit binary numbers such that, for every prefix of each binary number,
// the count of 1's is greater than or equal to the count of 0's.
// Return the binary numbers in decreasing order of their decimal value.
#include <iostream>
#include<algorithm>
#include <vector>
using namespace std;

void generateAllNBitNumbers(int n, int index, vector<int> &temp, vector<vector<int>> &ans)
{
    if (index == n)
    {
        ans.push_back(temp);
        return;
    }

    // choose 0
    temp.push_back(0);
    generateAllNBitNumbers(n, index + 1, temp, ans);
    temp.pop_back();
    // choose 1
    temp.push_back(1);
    generateAllNBitNumbers(n, index + 1, temp, ans);
    temp.pop_back();
}
vector<string> nBitBinary(int n)
{
    // code here
    vector<int> temp;
    vector<vector<int>> ans;
    vector<string> res;
    generateAllNBitNumbers(n, 0, temp, ans);

    // print the valid N bit numbers
    for (int i = ans.size() - 1; i >= 0; i--)
    {
        vector<int> prefix;
        bool flag = true;
        for (int j = 0; j < ans[i].size(); j++)
        {
            prefix.push_back(ans[i][j]);
            int count0 = 0;
            int count1 = 0;
            // traverse prefix vector
            for (int k = 0; k < prefix.size(); k++)
            {
                if (prefix[k] == 1)
                    count1++;
                else
                    count0++;
            }
            if (count1 < count0)
            {
                flag = false;
                break;
            }
        }
        if (flag)
        {
            string temp;
            for (int j = 0; j < ans[i].size(); j++)
                temp.push_back(ans[i][j] + '0');

            res.push_back(temp);
        }
    }
    return res;
}

// optimize solution

    void find(int n,string& temp,vector<string>&ans,int zero,int one){
        if(temp.size()==n){
            ans.push_back(temp);
            return;
        }
        
        // only add 0 when count of zero < count of one
        if(zero<one){
            temp.push_back('0');
            find(n,temp,ans,zero+1,one);
            temp.pop_back();
        }
        
         temp.push_back('1');
            find(n,temp,ans,zero,one+1);
            temp.pop_back();
    }
    vector<string> nBitBinary(int n) {
        // code here
        vector<string> ans;
        string temp;
        find(n,temp,ans,0,0);
        sort(ans.begin(),ans.end(),greater<string>());
        return ans;
    }
