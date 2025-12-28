#include<bits\stdc++.h>
using namespace std;

void UnionArraySet(vector<int> &a,vector<int> &b){
    int n1=a.size();
    int n2=b.size();
    set<int> st;

    for(int i=0;i<n1;i++){
        st.insert(a[i]);
    }
    for(int i=0;i<n2;i++){
        st.insert(b[i]);
    }

    for(auto it: st){
        cout<<it<<" ";
    }
}

vector<int> UnionArray(vector<int> &a,vector<int> &b){
    int n1=a.size();
    int n2=b.size();
    int i=0;
    int j=0;
    vector<int> Union;
    
    while(i<n1 && j<n2){
        if(a[i]<b[j]){
            if(Union.empty() || Union.back()!=a[i]){
                Union.push_back(a[i]);
            }
            i++;
        }
        else if(b[j]<a[i]){
            if(Union.empty() || Union.back()!=b[j]){
                Union.push_back(b[j]);
            }
            j++;
        }
        else{
            if(Union.empty() || Union.back()!=b[j]){
                Union.push_back(b[j]);
            }
            i++;
            j++;
        }   
    }
    while(i<n1){
        if(Union.empty() || Union.back()!=a[i]){
            Union.push_back(a[i]);
        } 
        i++;
    }
    while(j<n2){
        if(Union.empty() ||  Union.back()!=b[j]){
            Union.push_back(b[j]);
        }
        j++;
    }
    return Union;
}

void InsertionArray(vector<int> &a,vector<int> &b){
    int n1=a.size();
    int n2=b.size();
    int Visited[n2]={0};
    vector<int> Inserted;
    
    for(int i=0;i<n1;i++){
        for(int j=0;j<n2;j++){
            if(a[i]==b[j] && Visited[j]==0){
                Inserted.push_back(a[i]);
                Visited[j]=1;
                break;
            }
            if(b[j]>a[i]) break;
        }
    }

    for(auto it:Inserted){
        cout<<it<<" ";
    }
}

int main(){
    vector<int> arr1={1,1,2,2,3,4,5,6};
    vector<int> arr2={1,2,3,5,7,8,9};
    
    // arr2.pop_back()
    // vector<int> Union=UnionArray(arr1,arr2);
    // int nz=Union.size();

    // for(int i=0;i<nz;i++){
    //     cout<<Union[i]<<" ";
    // }
    // UnionArraySet(arr1,arr2);

    InsertionArray(arr1,arr2);


}