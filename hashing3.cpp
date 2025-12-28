// #include<iostream>
// #include<map>
// #include <unordered_map>
#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"enter size of array"<<"\n";
    cin>>n;
    int arr[n];
    cout<<"enter element of array"<<"\n";
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    // int hash[13]={0};
    // for (int i = 0; i < n; i++)
    // {
    //     hash[arr[i]]+=1;
    // }

    unordered_map<int,int>mpp;
    // map<int,int>mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }
    for(auto it : mpp){
        cout<<it.first<<" -> "<<it.second<<endl;
    }

    cout<<"enter total numbers to find in array"<<"\n";
    int j;
    cin>>j;
    // while(j--){
    //     int num;
    //     cout<<"enter number to find its counting in array"<<"\n";
    //     cout<<hash[num];
    // }
    for(int i=0;i<j;i++){
        int num;
        cout<<"enter number to find its counting in array"<<"\n";
        cin>>num;
        cout<<mpp[num]<<" times "<<endl;
    }
    int min=mpp[0];
    for(int i=1;i<mpp.size();i++){
        if(mpp[i]>min){
            min=mpp[i];
        }
    }
    cout<<min<<endl;

    return 0;
}