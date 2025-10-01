#include<iostream>
using namespace std;

void traverse(int n,int arr[])  
{
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

/* 
First Occurrence (for duplicates)
Finds the first index where the target appears.
When target is found, move left to see if it occurs earlier.
*/
void firstOccurrence(int n, int arr[], int item)
{
    int beg = 0, endd = n-1, result = -1;
    while(beg <= endd)
    {
        int mid = beg + (endd - beg)/2;
        if(arr[mid] == item)
        {
            result = mid;
            endd = mid - 1; 
        }
        else if(item > arr[mid])
            beg = mid + 1;
        else
            endd = mid - 1;
    }
    if(result != -1)
        cout << "First occurrence at " << result << endl;
    else
        cout << "Not found" << endl;
}


int main()
{
    int n;
    cin >> n;
    int arr[n];
    for(int i=0; i<n; i++)
        cin >> arr[i];

    traverse(n, arr);

    int item;
    cin >> item;
    firstOccurrence(n, arr, item);
    
    return 0;
}
