#include <iostream>
using namespace std;

int binarSearch(int arr[], int n, int key) {

    int s = 0;
    int e = n-1;

    // chalak formula mid nikalne ke liye
    int mid = s + (e - s) / 2; 

    while(s <= e) {
        if(arr[mid] == key) {
            return mid;
        }

        // go to right part
        if(key > arr[mid]) {
            s = mid + 1;
        }
        else {
            e = mid - 1;
        }
        mid = s + (e - s) / 2;
    }
    return -1;
}
int main() {

    int even[6] = {2, 4, 6, 8, 12, 18};
    int odd[5] = {3, 8, 11, 14, 16};

    int evenIndex = binarSearch(even, 6, 12);
    cout << "index of 12 is = " << evenIndex << endl;

    int OddIndex = binarSearch(odd, 5, 14);
    cout << "index of 14 is = " << OddIndex;
    return 0;
}