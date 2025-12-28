#include<bits\stdc++.h>
using namespace std;

void selectionsort(int arr[],int num){
    for(int i=0;i<num-1;i++){
        for(int i=0;i<num-1;i++){
            if(arr[i]>arr[i+1]){             //BUBBLE SORT
                int temp=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=temp;
            }
        }
    }
}

void Largestnum(vector<int> arr,int n){
    int MAX=arr[0];
    int SECMAX=INT_MIN;
    for(int i=0;i<size(arr);i++){
        if(arr[i]>MAX){
            SECMAX=MAX;
            MAX=arr[i];
        }
        else if(arr[i]>SECMAX && arr[i]<MAX){
            SECMAX=arr[i];
        }
    }
    cout<<"Max = "<<MAX<<endl;
    cout<<"Second Max = "<<SECMAX<<endl;
}

void Smallestnum(vector<int> arr,int n){
    int MIN=arr[0];
    int SECMIN=INT_MAX;
    for(int i=0;i<size(arr);i++){
        if(arr[i]<MIN){
            SECMIN=MIN;
            MIN=arr[i];
        }
        else if(arr[i]<SECMIN && arr[i]>MIN){
            SECMIN=arr[i];
        }
    }
    cout<<"Min = "<<MIN<<endl;
    cout<<"Second Min = "<<SECMIN<<endl;
}

int main(){
    vector<int> arr={12,5,1,25,3};
    
    Largestnum(arr,5);
    Smallestnum(arr,5);
}