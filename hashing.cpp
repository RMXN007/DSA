#include <iostream>
using namespace std;

int countarr(int num, int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            count++;
        }
    }
    return count;
}
int main()
{
    cout<<"Enter array size";
    int n;
    cin >> n;
    int arr[n];
    int f;
    cout<<"Enter array elements"<<"\n";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout<<"Enter total numbers to find"<<"\n";
    cin>>f;
    for (int i = 0; i < f; i++)
    {
        cout<<"number to find its counting in array"<<"\n";
        int j;
        cin>>j;
        int ans = countarr(j, arr, n);
        cout <<j<<" repeats "<<ans<<" times "<<"\n";
    }
    return 0;
}