#include<iostream>
using namespace std;
void pattern1(int n){
    for (int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern2(int n){
    for (int i=0 ; i<n ; i++){
        for(int j=0 ; j<=i ; j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern3(int n){
    int a=1;
    for (int i=1; i<=n ; i++){
        for (int j=1 ; j<=i ; j++){
            cout << a++ << " ";
        }
        a=1;
        cout << endl;
    }
}
void pattern4(int n){
    for (int i=1 ; i<=n ; i++){
        for(int j=1 ; j<=i ; j++){
            cout << i << " ";
        }
        cout << endl;
    }
}
void pattern5(int n){
    for (int i=0; i<n ; i++){
        for (int j=0 ; j<n-i ; j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern6(int n){
    for (int i=0; i<n ; i++){
        int a=1;
        for (int j=0 ; j<n-i ; j++){
            cout << a++ << " ";
        }
        cout << endl;
    }
}
void pattern7(int n){
    for (int i=0 ; i<n ; i++){
        //space
        for (int j=0 ; j<n-i-1 ; j++){
            cout << " ";
        }
        //stars
        for (int k=0 ; k<2*i+1 ; k++){
            cout << "*";
        }
        //space
        for (int j=0 ; j<n-i-1 ; j++){
            cout << " ";
        }
    cout << endl;
    }
}
void pattern8(int n){
    for (int i=0 ; i<n ; i++){
        for(int j=0 ; j<=i ; j++){
            cout << " ";
        }
        for(int k=0 ; k<((2*n)-2*i-1) ;k++){
            cout << "*";
        }
        for(int l=0 ; l<=i ; l++){
            cout << " ";
        }
        cout << endl;
    }
}
void pattern9(int n){
    for (int i=0 ; i<n ; i++){
        //space
        for (int j=0 ; j<n-i-1 ; j++){
            cout << " ";
        }
        //stars
        for (int k=0 ; k<2*i+1 ; k++){
            cout << "*";
        }
        //space
        for (int j=0 ; j<n-i-1 ; j++){
            cout << " ";
        }
    cout << endl;
    }
    for (int i=0 ; i<5 ; i++){
        for(int j=0 ; j<=i ; j++){
            cout << " ";
        }
        for(int k=0 ; k<((2*n)-2*i-1) ;k++){
            cout << "*";
        }
        for(int l=0 ; l<=i ; l++){
            cout << " ";
        }
        cout << endl;
    }
}
void pattern10(int n){
    for(int i=0 ; i<2*n-1 ; i++){
        int a=i+1;
        if (i>=n)
            a=2*n-i-1;
        for(int j=0 ; j<a ;j++){
            cout << "* ";
        }
        cout << endl;
    }
}
void pattern11(int n){
    bool a=false;
    for(int i=0;i<n;i++){
        a= (i%2==0)? true : false;
        for(int j=0;j<=i;j++){
            cout << a << " ";
            a =! a;
        }
        cout << endl;
    }
}
void pattern12(int n){
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<i+1 ; j++){
            cout<< j+1 ;
        }
        for(int k=0 ; k< (2*n)-(2*i)-2 ; k++){
            cout<< " ";
        }
        for(int j=i+1 ; j>=1 ; j--){
            cout<< j ;
        }
        cout << endl;
    }
}
void pattern13(int n){
    int a=1;
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<=i ; j++){
            cout << a++ << " ";
        }
        cout << endl;
    }
}
void pattern14(int n){
    for(int i=0 ; i<n ; i++){
        for(char j='A' ; j<='A' +i ; j++){
            cout << j << " ";
        }
        // for(int j=0 ; j<i+1 ; j++){
        //     cout << char(j+65) << " ";
        // }
        cout << endl;
    }
}
void pattern15(int n){ 
    for(int i=0 ; i<n ; i++){
        int a=0;
        for(int j=n-1 ; j>=i ; j--){
            cout << char(a+65) << " ";
            a++;
        }
        cout << endl;
    }
}
void pattern16(int n){
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<i+1 ; j++){
            cout << char(i+65) << " ";
        }
        cout << endl;
    }
}
void pattern17(int n){
    for(int i=0; i<n ; i++){
        int a=0;
        for(int j=0 ; j<=n-i-2 ; j++){
            cout << " ";
        }
        for(int k=0 ; k<(2*i)+1 ;k++){
            cout<< (char)(a+65);
            if(k>=((2*i)+1)/2){
                a--;
            }
            else{
                a++;
            }

        }
        // for(int k=n ; k>n-i ; k--){
        //     cout<< (char)(a+65);
        //     a++;
        // }
        // for(int j=0 ; j<=n-i-2 ; j++){
        //     cout << " ";
        // }
        cout<<endl;
    }
}
void pattern18(int n){
    for (int i=0 ; i<n ; i++){
        int a=n;
        for(int j=0; j<=i ;j++){
            cout << (char)(a+64) << " ";
            a=a-1;
        }
        cout << endl;
    }
}
void pattern19(int n){
    // very lengthy
    for(int i=n-n; i<(n/2) ; i++){
        for (int j=0; j<(n/2)-i ;j++){
            cout <<"*";
        }
        for (int k=0 ;k<2*i ; k++){
            cout <<" ";
        }
        for(int j=n-n ; j<(n/2)-i ;j++){
            cout <<"*";
        }
        cout<<endl;
    }
    int a;
    if((n%2)==0) a=0;
    else a=1;
    for(int i=n-(n/2)-a; i<n ;i++){
        for(int j=0 ;j<=i-(n/2)-a;j++){
            cout<<"*";
        }
        for(int k=0 ;k<2*(n-i)-2 ;k++){
            cout<<" ";
        }
        for(int j=0 ;j<=i-(n/2)-a;j++){
            cout<<"*";
        }
        // if(a==1){
        //     cout << endl;
        //     continue;
        // }
        cout<<endl;
    }
}
void pattern20(int n){
    int space=2*n-2;
    for(int i=0 ; i<2*n-1 ;i++){
        int stars=i;
        if(i>=n) stars=(2*n)-i-2;
        // star
        for(int j=0 ;j<=stars ;j++){
            cout<<"*";
        }
        // space
        for(int k=0;k<space ;k++){
            cout<<" ";
        }
        // star
        for(int j=0 ;j<=stars ;j++){
            cout<<"*";
        }
        cout<<endl;
        if(i<n-1) space=space-2;
        else space+=2;
    }
}
void pattern21(int n){
    for (int i=0 ;i<n ;i++){
        cout<<endl;
        for(int j=0 ; j<n ;j++){
            if(i==0 || j==0 || i==n-1 || j==n-1){
                cout<<"*";
            }
            else cout<<" ";
        }
    }
}
void pattern22(int n){
    for(int i=0; i<2*n-1 ;i++){
        for(int j=0 ;j<2*n-1 ;j++){
            int top=i;
            int left=j;
            int bottom=((2*n)-2)-i;
            int rigth=((2*n)-2)-j;
            cout<<(n-min(min(top,left),min(bottom,rigth)));
        }
        cout<<endl;
    }
}
int main(){
    // int t;
    // cin >> t;
    // for(int i=0 ; i<t ; i++){
    //     int n;
    //     cin >> n;
    //     pattern11(n);
    // }
    int n;
    cin >> n;
    pattern11(n);
    return 0;
}