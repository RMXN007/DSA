#include<iostream>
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
    int j;
    cout<<"enter total numbers to find in array"<<"\n";
    cin>>j;
    for(int i=0;i<j;i++){
        int count =0;
        cout<<"number to find its counting in array"<<"\n";
        int num;
        cin>>num;
        for(int i=0;i<n;i++){
            if(arr[i]==num){
                count++;
            }
        }
        cout <<num<<" repeats "<<count<<" times "<<"\n";
    }
    return 0;
}