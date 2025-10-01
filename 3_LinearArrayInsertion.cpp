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

void inserting(int n,int arr[], int index,int item)
{
    int narr[n+1];
    for(int i=0; i<index; i++)
    {
        narr[i]=arr[i];
    }
    for(int i=index; i<n; i++)
    {
        narr[i+1]=arr[i];
    }
    narr[index]=item;
    cout<<"After Insertion : ";
    traverse(n+1,narr);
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
    traverse(n,arr);
    int index, item;
    cin>>index>>item;
    inserting(n,arr,index,item);

    return 0;
}
