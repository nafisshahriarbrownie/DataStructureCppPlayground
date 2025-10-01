#include <iostream>
using namespace std;


int part(int A[], int L, int H)
{
    int pivot = A[L];
    int i = L, j = H;

    while (i < j)
    {
        while(A[i] <= pivot) i++;
        while(A[j] > pivot) j--;
        if( i < j) swap(A[i] , A[j]);

    }
    swap (A[L] , A[j]);

    return j;
}

void QuickSort(int A[], int L, int H)
{
    if (L < H)
    {
        int j = part(A, L, H);

        QuickSort(A, L, j-1);
        QuickSort(A, j+1, H);
    }
}


int main()
{
    int n;
    cin >> n;
    int A[n+1];
    for(int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
    A[n] = INT_MAX;
    QuickSort(A, 0, n);

    for (int i = 0; i< n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
}

