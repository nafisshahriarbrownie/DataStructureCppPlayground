#include<iostream>
using namespace std;

void traverse(int n,int arr[])  
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void deleting(int n, int arr[], int index)
{
    int narr[n-1];
    for(int i=0; i<index; i++)
    {
        narr[i] = arr[i];
    }
    for(int i=index; i<n-1; i++)
    {
        narr[i] = arr[i+1];
    }
    cout<<"After Deletion : ";
    traverse(n-1, narr);
}

int main()
{
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin >> arr[i];
    }

    traverse(n, arr);

    int index;
    cin >> index;

    deleting(n, arr, index);

    return 0;
}
