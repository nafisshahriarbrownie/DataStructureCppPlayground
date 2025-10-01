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

void bubblesort(int n, int arr[])
{
    for(int i=1; i<n; i++)
    {
        bool flag = false; 
        cout<<"Pass #"<<i<<endl;

        for(int j=0; j<n-i; j++)
        {
            if(arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                flag = true;
            }
            traverse(n, arr);
        }

        if(flag == false) 
        {   
            cout<<"Already Sorted Array"<<endl;
            return;
        } 
    }
}
int main()
{
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++)
    {
        cin>>arr[i];
    }
    traverse(n, arr);
    bubblesort(n, arr);

    return 0;
}
