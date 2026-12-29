#include <iostream>
using namespace std;

int peakElement(int arr[], int n) {
    int s = 0;
    int e = n - 1;
    int mid = s + (e - s) / 2;

    while (s<e) {
        if(arr[mid] > arr[mid+1]) {
            e = mid;
        }
        else {
            s = mid + 1;
        }
        mid = s + (e - s) / 2;
    }
    return s;
}

int main() {
    int arr[7] = {4, 5, 6, 7, 1, 2, 3};

    int peak = peakElement(arr, 7);
    cout << "peak element in array = " << peak;
    return 0;
}