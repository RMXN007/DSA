#include<bits/stdc++.h>
using namespace std;

void cntd(int n){
    int cnt=0;
    while(n>0){
        n%10;
        cnt=cnt+1;
        n=n/10;
    }
    cout<<cnt;
}
void revn(int n){
    int rev=0, ld;
    while(n>0){
        ld=n%10;
        n=n/10;
        rev=(rev*10)+ld;
    }
    cout<<rev;
}
void pallindrom(int n){
    int revd=0 ,d;
    int temp=n;
    while(n>0){
        d=n%10;
        n=n/10;
        revd=(revd*10)+d;
    }
    if(revd==temp){
        cout<<"true";
    }
    else{
        cout<<"false";
    }
}
void arms(int n){
    int cnt=0 ,sum=0 ,temp=n,a=n,ld;
    while(a>0){
        a=a/10;
        cnt=cnt+1;
    }
    while(temp>0){
        ld=temp%10;
        temp=temp/10;
        if(ld>0){
            sum=sum+pow(ld,cnt);
        }
    }
    if(sum==n){
        cout<<"armstrong true";
    }
    else{
        cout<<"armstrong false";
    }
}
void alldiv(int n){
    vector<int> ls;
    for(int i=1; i*i<=n;i++){
        if(n%i==0){
            int div;
            div=i;
            ls.push_back(div);
            if(i!=n/i){
                ls.push_back(n/i);
            }
        }
    }
    sort(ls.begin(),ls.end());
    for(auto it :ls){
        cout<<it<<" ";
    }
}
void prime(int n){
    int cnt=0;
    for(int i=1; i*i<=n; i++){
        if(n%i==0){
            cnt++;
            if(n/i!=i) cnt++;
        }
    }
    if(cnt==2) cout<<"Prime";
    else cout<<"Not Prime and total div are "<<cnt;
}
void gcd(int n,int m){
    int cd;
    for(int i=1 ;i<=min(n,m); i++){
        if(n%i==0 && m%i==0){
            cd=i;
        }
    }
    cout<<"the gcd is: "<<cd<<endl;
}

int main(){
    int n;
    cin>>n;
    // cntd(n);
    // cout<<endl;
    // revn(n);
    // cout<<endl;
    pallindrom(n);
    cout<<endl;
    // arms(n);
    // cout<<endl;
    // alldiv(n);
    // cout<<endl;
    // prime(n);
    // cout<<endl;
    // int m;
    // cin>>m;
    // gcd(n,m);
    // cout<<endl;
}