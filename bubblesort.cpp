#include <iostream>
using namespace std;

void bubblesort(int arr[], int n){
    for (int i = 0; i <n; i++)
    {
        int didswap=0;
        for (int j = 0; j <= n-i-2; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                didswap=1;
            }
        }
        if(didswap==0){break;}
        cout<<"runs\n";
    }
}
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    bubblesort(arr, n);
    cout << "sorted array\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}