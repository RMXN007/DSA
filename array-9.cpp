#include <bits/stdc++.h> 
vector<int> findLeaders(vector<int> &arr, int n) {
    vector<int> ans;
    int maxi=arr[n-1];
    ans.push_back(maxi);
    for(int i=n-2;i>=0;i--){
        if(arr[i]>=arr[i+1]){
            ans.push_back(arr[i]);
            maxi=arr[i];
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
