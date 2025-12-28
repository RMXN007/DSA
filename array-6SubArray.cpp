#include<bits\stdc++.h>
using namespace std;

int SubArray(vector<int> &arr,int k){
    int len;
    for(int i=0;i<arr.size();i++){
        int sum=0;
        for(int j=i;j<arr.size();j++){
            sum+=arr[j];
            if(sum==k){
                len=max(len,j-i+1);
            }
        }
    }
    return len;
}
int SubArrayBetter(vector<int> &arr,int k){
    int n=arr.size();
    long long sum=0;int len=0;
    map<long long,int> Hashmap;
    for(int i=0;i<n;i++){
        sum+=arr[i];

        if(sum==k){
            len=max(len,i+1);
        }
        long long  rem=sum-k;
        if(Hashmap.find(rem) != Hashmap.end()){
            int Nlen=i-Hashmap[rem];
            len=max(len,Nlen);
        }
        if(Hashmap.find(sum)==Hashmap.end()){
            Hashmap[sum]=i;
        }
    }
    return len;
}
int SubArrayOptimal(vector<int> &arr,int k){
    int n=arr.size();
    int left=0;int right=0;
    long long sum=arr[0];
    int len=0;
    while(right<n){
        while(sum>k && left<=right){
            sum-=arr[left];
            left++;
        }
        right++;
        sum+=arr[right];
        if(sum==k){
            len=max(len,right-left+1);
        }
    }
    return len;
}

int main(){
    vector<int> arr={1,2,3,1,1,1,1,2,3};
    cout<<SubArray(arr,3)<<endl;
    cout<<SubArrayBetter(arr,3)<<endl;
    cout<<SubArrayOptimal(arr,6)<<endl;
}