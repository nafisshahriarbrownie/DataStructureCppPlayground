#include<iostream>
using namespace std;

void traverse(int n,int arr[])  
{
    for(int i=0; i<n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

/*
Last Occurrence (for duplicates)
Finds the last index where the target appears.
When target is found, move right to see if it occurs later.
*/
void lastOccurrence(int n, int arr[], int item)
{
    int beg = 0, endd = n-1, result = -1;
    while(beg <= endd)
    {
        int mid = beg + (endd - beg)/2;
        if(arr[mid] == item)
        {
            result = mid;
            beg = mid + 1; 
        }
        else if(item > arr[mid])
            beg = mid + 1;
        else
            endd = mid - 1;
    }
    if(result != -1)
        cout << "Last occurrence at " << result << endl;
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
    lastOccurrence(n, arr, item);
  
    return 0;
}
