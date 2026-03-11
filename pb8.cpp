//Array Utility Functions
#include <iostream>
using namespace std;

int sumArray(int arr[], int size)
{
    int sum=0;
    for(int i=0;i<size;i++)
        sum+=arr[i];

    return sum;
}

double average(int arr[], int size)
{
    int sum = sumArray(arr,size);
    return (double)sum/size;
}

bool contains(int arr[], int size, int key)
{
    for(int i=0;i<size;i++)
    {
        if(arr[i]==key)
            return true;
    }

    return false;
}

int main()
{
    int n;
    cout<<"Enter size: ";
    cin>>n;

    int arr[n];

    cout<<"Enter elements: ";
    for(int i=0;i<n;i++)
        cin>>arr[i];

    int key;
    cout<<"Enter key: ";
    cin>>key;

    cout<<"Sum = "<<sumArray(arr,n)<<endl;
    cout<<"Average = "<<average(arr,n)<<endl;

    if(contains(arr,n,key))
        cout<<"YES";
    else
        cout<<"NO";

    return 0;
}