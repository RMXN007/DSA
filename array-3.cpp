#include<bits\stdc++.h>
using namespace std;

void ZeroRemoverVector(vector<int> &arr,int n){
    vector<int> temp;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            temp.push_back(arr[i]);
        }
    }

    int nz=temp.size();
    for(int i=0;i<nz;i++){
        arr[i]=temp[i];
    }

    for(int i=nz;i<n;i++){
        arr[i]=0;
    }
}

void ZeroRemover(vector<int> &arr,int n){
    int j=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=0){
            arr[j]=arr[i];
            j++;   
        }
    }
    for(int i=j;i<n;i++){
        arr[i]=0;
    }
}



int main(){
    vector<int> arr={1,2,0,0,0,5,0,0,6,3,0};
    // vector<int> arr={0,0,0,0,0,0,0,0,0,0,0,0};
    int n=arr.size();

    ZeroRemover(arr,n);

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    
}