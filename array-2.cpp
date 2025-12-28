#include<bits/stdc++.h>
using namespace std;

void LeftRotateArray(vector<int> &arr,int d){
    int n=arr.size();
    d=d%n;

    vector<int> temp;
    for(int i=0;i<d;i++){
        // temp[i]=arr[i];
        temp.push_back(arr[i]);
    }

    for(int i=d;i<n;i++){
        arr[i-d]=arr[i];
    }
    for(int i=n-d;i<n;i++){
        arr[i]=temp[i-(n-d)];
    }
}

void Reverse(vector<int> &arr,int start,int end){
    while (start<=end)
    {
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
    
}

void LeftRotate(vector<int> &arr,int n,int d){
    d=d%n;
    Reverse(arr,0,d-1);
    Reverse(arr,d,n-1);
    Reverse(arr,0,n-1);
}

void RightRotate(vector<int> &arr,int n,int d){
    d=d%n;
    Reverse(arr,0,n-d-1);
    Reverse(arr,n-d,n-1);
    Reverse(arr,0,n-1);
}

int DeleteDuplicate(vector<int> &arr,int n){
    int j=0;
    for(int i=1;i<n;i++){
        if(arr[j]!=arr[i]){
            arr[j+1]=arr[i];
            j++;
        }
        else {
            // continue;
            arr[i]=0;
        }
    }
    return j+1;
}

int main(){
    // vector<int> arr={12,14,10,15,3};
    // int d;
    // cout<<"rotate by"<<endl;
    // cin>>d;
    // int n=arr.size();
    
    // LeftRotate(arr,5,d);
    // RightRotate(arr,n,d);
    
    vector<int> arr2={1,1,2,2,2,3,3,3,3,3,5};
    int n2=arr2.size();
    n2=DeleteDuplicate(arr2,n2);

    for(int i=0;i<n2;i++){
        cout<<arr2[i]<<" ";
    }
}