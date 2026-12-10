#include <iostream>
using namespace std;
bool checkIfExist(int arr[], int n) {
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (i != j && arr[i] == 2 * arr[j])
                return true;
        }
    }
    return false;
}
int main() {
    int n;
    cin>>n;
    int arr[500];
    for (int i=0; i<n; i++) {
        cin>>arr[i];
    }
    cout << (checkIfExist(arr, n) ? "true" : "false") << endl;
    return 0;
}
