#include <bits/stdc++>
using namespace std;

void name(int count, int n, string A)
{
    if (count == n)
    {
        return;
    }
    cout << A << endl;
    count++;
    name(count, n, A);
}
void number(int num, int count)
{
    if (num <= count)
    {
        return;
    }
    cout << (++count) << " ";
    // num--;
    number(num, count);
}
void revnum(int num)
{
    if (num <= 0)
    {
        return;
    }
    cout << num-- << " ";
    revnum(num);
}
int sumNumbers(int num, int sum)
{
    if (num <= 0)
    {
        return sum;
    }
    sum = sum + num;
    num--;
    return sumNumbers(num, sum);
}
int factorial(int num)
{
    if (num <= 1)
    {
        return 1;
    }
    return num * factorial(num - 1);
}
void revArray(int arr[], int num)
{
    int i = 0, j = num - 1;
    while (i <= j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    for (int i = 0; i < num; i++)
    {
        cout << arr[i] << ",";
    }
}
bool palindrome(int i, string& s){
    
    // Base Condition
    // If i exceeds half of the string means all the elements 
    // are compared, we return true.
    if(i>=s.length()/2) return true;
    
    // If the start is not equal to the end, not the palindrome.
    if(s[i]!=s[s.length()-i-1]) return false;
    
    // If both characters are the same, increment i and check start+1 and end-1.
    return palindrome(i+1,s);
}
void fibonacci(int num,int fibo){
    if(num<=1){
        return;
    }
    
    
}

int main()
{
    string A = "Raman";
    int count = 0;
    int num;
    int sum = 0;
    int fact = 1;
    int fibo=0;
    cout << "Enter a number" << endl;
    cin >> num;
    name(count, num, A);
    number(num, count);
    cout << "\n";
    revnum(num);
    int b = sumNumbers(num, sum);
    cout << endl
         << b;
    int c = factorial(num);
    cout << endl
         << c << endl;
    int arr[] = {12, 13, 14, 15, 16};
    revArray(arr, num);
    return 0;
}
// for(int i=1;i<=num;i++){
//     fact=fact*i;
// }
// cout<<fact;