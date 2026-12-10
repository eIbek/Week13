#include <iostream>
using namespace std;
bool validMountainArray(int arr[], int n) {
    if (n<3){return false;}
    int i=0;
    while (i<n && arr[i]<arr[i+1]) {
        i++;
    }
    if (i==0 || i==n-1) {return false;}
    while (i<n && arr[i]>arr[i+1]) {
        i++;
    }
    return i==n-1;
}
int main() {
    int n;
    int arr[10000];
    cin>>n;
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }
    cout<<(validMountainArray(arr, n) ? "true":"false")<<endl;
    return 0;
}