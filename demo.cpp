#include<iostream>
using namespace std;
// void swap(int*  i ,int* j){
//     //swapping  a and b
//     int temp=*j;
//     *j=*i;
//     *i=temp;
// }
// void swapagain(int &i, int &j){
//     int temp=j;
//     j=i;
//     i=temp;
// }
//int main(){
    // int i=9,j=7;
    // cout << i << j << "\n" << "Now" << endl;
    // swap(i,j);
    // cout << i << j << endl;
    // swapagain(i,j);
    // cout << i << j << endl;
    
    // ram[0][0]=25;
    // ram[0][1]=25;
    // ram[1][0]=25;
    // ram[1][1]=25;
    // ram[2][0]=25;
    // ram[2][1]=25;
    // cout << ram[0][0];
    // for (;i<=r;i++){
    //     for(;j<=c;i++){
    //         cout << " Enter number for " << i << "," << j << " = ";
    //         cin >> ram[i][j];
    //         cout << endl;
    //     }
    // }
    // i=0;
    // j=0;

//     return 0;
    
// }

// int main(){
//     int ram[2][2]={
//         {11,12},
//         {21,22}
//     };
//     for (int i=0 ; i<2 ; i++){
//         for(int j=0 ; j<2 ; j++){
//         cout << ram[i][j] << " ";
//         }
//         cout << endl;
//     }
// } 

#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows , cols ;
    cout << "Enter rows :";
    cin >> rows;
    cout << "Enter coloumns :";
    cin >> cols;
    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols, 0)); // Initialize with 0s

    // Filling the matrix
    int value = 1;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            matrix[i][j] = value++;
        }
    }

    // Printing the matrix
    for (const auto& row : matrix) {
        for (int num : row) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
    }

    return 0;
}

void pattern20(int n){
    int d=2*n-2;
    for(int i=0 ; i<2*n-1 ;i++){
        int a=i;
        if(i>=n) a=(2*n)-i-2;
        // star
        for(int j=0 ;j<=a ;j++){
            cout<<"*";
        }
        // space
        for(int k=0;k<d ;k++){
            cout<<" ";
            // if(a<n) d=d+2;
            // else d=d-2;
        }
        // star
        for(int j=0 ;j<=a ;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}

