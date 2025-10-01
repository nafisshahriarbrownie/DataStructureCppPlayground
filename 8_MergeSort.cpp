#include<iostream>
using namespace std;
void traverse(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void mergee(int arr[], int n, int low, int mid, int high){
    int brr[n];
    int l1 = low, l2 = mid+1, i=low;
    while(l1 <= mid && l2 <= high){
        if(arr[l1] < arr[l2]){
            brr[i] = arr[l1];
            i++;
            l1++;
        }
        else{
            brr[i] = arr[l2];
            i++;
            l2++;
        }
    }
    while(l1 <= mid){
        brr[i] = arr[l1];
        i++;
        l1++;
    }
    while(l2 <= high){
        brr[i] = arr[l2];
        i++;
        l2++;
    }
    for(int j=low; j<=high; j++){
        arr[j] = brr[j];
    }
}
void mergeSort(int arr[], int n, int low, int high){
    int mid;
    if(low < high){
        mid = (low + high) / 2;
        mergeSort(arr, n, low, mid);
        mergeSort(arr, n, mid+1, high);
        mergee(arr, n, low, mid, high);
    }
    else{
        return;
    }
}
int main(){
    int n;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    mergeSort(arr,n,0,n-1);
    traverse(arr,n);

  return 0;
}
