#include<bits\stdc++.h>
using namespace std;

int KandanSubArraySum(vector<int> &arr){
    long long n=arr.size(),maxi=INT_MIN,sum=0;
    int start=0;
    int ansStart=-1;
    int ansEnd=-1;
    if(sum==0) start=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
        // maxi=max(sum,maxi);
        if(sum>maxi){
            maxi=sum;
            ansStart=start;
            ansEnd=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    return maxi;
}

void SortPositiveNegative(vector<int> &arr){
    int n=arr.size();
    int ans[n];
    int pos=0;
    int neg=1;
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            ans[pos]=arr[i];
            pos=pos+2;
        }
        else if(arr[i]<0){
            ans[neg]=arr[i];
            neg=neg+2;
        }
    }
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}

int main(){
    vector<int> arr={-2,-1,5,1,-4,6,1,-9};
    cout<<KandanSubArraySum(arr)<<endl;

    SortPositiveNegative(arr);
}