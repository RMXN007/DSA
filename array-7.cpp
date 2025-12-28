#include<bits\stdc++.h>
using namespace std;

vector<int> TwoSum(vector<int> &arr,int  target){
    vector<int> ans;
    map<int,int> mpp;
    for(int i=0;i<arr.size();i++){
        int num=arr[i];
        int more=target-num;
        if(mpp.find(more)!=mpp.end()){
            ans.push_back(mpp[more]);
            ans.push_back(i);
            return ans;
        }
        mpp[num]=i;
    }
    return {-1,-1};
}

bool TwoSumOpt(vector<int> &arr,int target){
    bool flag=0;
    sort(arr.begin(),arr.end());
    int left=0;int right=arr.size();
    while(left<right){
        if(arr[left]+arr[right]==target){
            flag=1;
            return flag;
        }
        else if(arr[left]+arr[right]<target){
            left++;
        }
        else{
            right++;
        }
    }
    return flag;
}

void Sort012(vector<int> &arr){
    int n=arr.size();
    for(int i=0;i<n;i++);
        int low=0;
        int mid=0;
        int high=n-1;
        while(mid<=high){
            if(arr[mid]==0){
                swap(arr[mid],arr[low]);
                low++;
                mid++;
            }
            else if(arr[mid]==1){
                mid++;
            }
            else{
                swap(arr[mid],arr[high]);
                high--;
            }
        }
}

int Majority(vector<int>&arr){
    int n=arr.size();
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
        if(mpp[arr[i]]>n/2){
            return arr[i];
        }
    }
    // for(auto it: mpp){
    //     if(it.second>n/2){
    //         return it.first;
    //     }
    // }
    return -1;
}

int majorityElement(vector<int> &arr){
    int n=arr.size();
    int cnt=0;
    int el;
    for(int i=0;i<n;i++){
        if(cnt==0){
            el=arr[i];
            cnt++;
        }
        else if(arr[i]==el){
            cnt++;
        }
        else{
            cnt--;
        }
    }
    int cnt1=0;
    for(int i=0;i<n;i++){
        if(arr[i]==el){
            cnt1++;
        }
    }
    if(cnt1>n/2){
        return el;
    }
    return -1;
}

int main(){
    vector<int> arr={1,2,3,4,5,6,7,9};
    vector<int> ans=TwoSum(arr,11);
    for(int it:ans){
        cout<<it<<" ";
    }


    vector<int> arr2={1,1,1,0,2,1,0,1,2,2,0,1,1,1,1};
    Sort012(arr2);
    for(int it:arr2){
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<majorityElement(arr2);
}