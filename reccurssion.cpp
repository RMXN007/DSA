#include<bits/stdc++.h>
using namespace std;
void fn1(int n){
    if(n<1){
        return;
    }
    cout<<"Raman\n";
    fn1(n-1);
}
void fn2(int n){
    if(n<1){
        return;
    }
    fn2(n-1);
    cout<<n<<endl;
}
void fn3(int n){
    if(n<1){
        return;
    }
    cout<<n<<endl;
    fn3(n-1);
}
void fn4(int n,int i){
    if(n<1){
        return;
    }
    cout<<i<<" Raman "<<endl;
    fn4(n-1,i+1);
}
void sum(int n,int cnt){
    if(n<1){
        cout<<cnt;
        return;
    }
    sum(n-1,cnt+n);
}
long long int fact(int n,int f=1){
    if(n<=1){
        return f;
    }
    return n*fact(n-1); 
}

int main(){
    int n,cnt=0,i=1;
    cout<<"Enter a number :";
    cin>>n;
    // sum(n,cnt);
    long long int f=fact(n,i);
    cout<<f<<endl;
}