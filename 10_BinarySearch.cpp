#include<iostream>
using namespace std;

void traverse(int n, int arr[])  
{
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void binarysearch(int n, int arr[], int item) {
    int beg = 0;
    int endd = n - 1;
    while(beg <= endd) {
        int mid = beg + (endd - beg) / 2; 

        if(arr[mid] == item) {
            cout << "Found at " << mid << endl;
            return;
        }
        else if(item > arr[mid]) {
            beg = mid + 1;
        }
        else {
            endd = mid - 1;
        }
    }
    cout << "Not found" << endl;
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

    int item;
    cin >> item;
    binarysearch(n, arr, item);

    return 0;
}
