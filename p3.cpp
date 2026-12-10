#include <iostream>
using namespace std;
void swapInts(int& a, int& b) {
    int temp=a;
    a=b;
    b=temp;
}
void sortArrayByParityII(int nums[], int n) {
    int j=1;
    for (int i=0; i<n; i+=2) {
        if (nums[i]%2==1) {
            while (nums[j]%2==1) {
                j+=2;
            }
            swapInts(nums[i],nums[j]);
        }
    }
}
int main() {
    int n;
    int nums[1000];
    cin>>n;
    for (int i=0; i<n; i++) {
        cin>>nums[i];
    }
    sortArrayByParityII(nums,n);
    for (int i=0;i<n;i++) {
        cout << nums[i] << (i + 1 < n ? " " : "\n");
    }
}