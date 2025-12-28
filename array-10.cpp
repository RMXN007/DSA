#include<bits/stdc++.h>
using namespace std;

void rotate(vector<vector<int>>& matrix) {
        vector<vector<int>> ans;
        int m=matrix.size();
        int n=matrix[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans[j][n-i-1]=matrix[i][j];
            }
        }
        for(auto row : ans){
            for(int val: row)cout<<val<<" ";
            cout<<endl;
        }
}

int main(){
    
}