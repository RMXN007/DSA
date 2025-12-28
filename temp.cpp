#include<iostream>
using namespace std;

int main(){
    //int r=6;
    // int ram[]={12,13,14,22,23,24};
    // cout << ram[0] << endl;
    // int* p=ram;
    // cout << *(p+2) << endl;
    // string str;
    // cout << "Enter a string: ";
    // cin >> str;
    // cout << str;
    // string str2;
    // getline(cin,str2);
    // cout << str2;
    
    // 3x3 matrix (2D array)
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    // Printing the matrix
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            std::cout << matrix[i][j] << " ";
        }
        std::cout << std::endl; // New line after each row
    }
    return 0;
}