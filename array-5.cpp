#include<bits\stdc++.h>
using namespace std;

int MissingNumber(vector<int> &arr){
    int n=arr.size();
    for(int i=1;i<=n;i++){
        bool flag=0;
        for(int j=0;j<n-1;j++){
            if(arr[j]==i){
                flag=1;
                break;
            }
        }
        if(flag==0){
            return i;
        }
    }
    return -1;
}
int MissingNumberHash(vector<int> &arr){
    int n=arr.size();
    int hash[n+1]={0};
    for(int i=0;i<=n;i++){
        if(arr[i]==i+1){
            hash[arr[i]]=1;
        }
    }
    for(int i=1;i<n;i++){
        if(hash[i]==0){
            return i;
        }
    }
    return -1;
}
int MissingNumberOptimal1(vector<int> &arr){
    long long n=arr.size()+1;
    long long sum=(n*(n+1))/2;
    long long Rsum=0;
    for(int i=0;i<n-1;i++){
        Rsum+=arr[i];
    }
    return (sum-Rsum);
}
int MissingNumberOptimalXOR(vector<int> &arr){
    int n=arr.size();
    int XOR1=0;
    int XOR2=0;
    for(int i=0;i<n-1;i++){
        XOR1=XOR1^(i+1);
        XOR2=XOR2^arr[i];
    }
    XOR1=XOR1^n;
    return XOR1^XOR2;
}


int MissingNumber_sum(const vector<int>& arr) {
    long long n = arr.size() + 1;        // total numbers should be N = arr.size() + 1
    long long expected = n * (n + 1) / 2; // sum 1..N
    long long actual = 0;
    for (int x : arr) actual += x;
    return (int)(expected - actual);     // missing number
}
int AppearOnce(vector<int> &arr){
    int xor1=0;
    for(int i=0;i<arr.size();i++){
        xor1=xor1^arr[i];
    }
    return xor1;
}

int ConsicutiveOne(vector<int> &arr){
    int cnt=0;
    int maxi=0;
    for(int i=0;i<arr.size();i++){
        if(arr[i]==1){
            cnt++;
            maxi=max(maxi,cnt);
        }
        else{
            cnt=0;
        }
    }
    return maxi;
}

int main(){
    vector<int> arr={1,1,1,0,0,0,1,1,1,1,1,1,0,0,1,1};
    cout<<ConsicutiveOne(arr)<<endl;

    vector<int> arr1={1,2,3,5,6,7,8,9};
    cout<<MissingNumber(arr1)<<endl;;
    cout<<MissingNumberHash(arr1)<<endl;
    cout<<MissingNumberOptimal1(arr1)<<endl;
    cout<<MissingNumberOptimalXOR(arr1)<<endl;
}