#include <iostream>
using namespace std;
void twoLargestTwoSmallest(int a[], int n,int& max1, int& max2, int& min1, int& min2) {
    max1=max2=0;
    min1=min2=10001;
    for (int i=0; i<n; i++){
        if (a[i]> max1){max2=max1; max1=a[i];
        } else if (a[i]>max2){max2=a[i];
        }
        if (a[i]<min1) {min2=min1; min1=a[i];
        } else if (a[i]<min2) { min2=a[i];
        }
    }
}
int maxProductDifference(int nums[], int n) {
    int max1, max2, min1, min2;
    twoLargestTwoSmallest(nums, n, max1, max2, min1, min2);
    return max1*max2-min1*min2;
}
int main() {
    int n;
    cin>>n;
    int nums[10000];
    for (int i=0; i<n; i++ ) {
        cin>>nums[i];
    }
    cout<<maxProductDifference(nums, n)<<endl;
    return 0;
}