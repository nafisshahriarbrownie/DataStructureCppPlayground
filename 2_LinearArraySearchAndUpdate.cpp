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

void search_update(int n,int arr[],int item,int newitem) 
{
    bool flag = false;
    for(int i=0; i<n; i++)
    {
        if(arr[i]==item)
        {
            flag = true;
            arr[i]=newitem;
            cout<<"Item found and updated"<<endl;
        }
    }
    if(flag==false)
    {
        cout<<"item not found cannot update with new item"<<endl;
    }
    traverse(n,arr);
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
    int item, newitem;
    cin>>item>>newitem;
    search_update(n,arr,item,newitem);

    return 0;
}
