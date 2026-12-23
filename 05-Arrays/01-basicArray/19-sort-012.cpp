#include <iostream>
using namespace std;

void printArr(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void sortArr(int arr[], int n) {
    int count0 = 0, count1 = 0, count2 = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            count0++;
        } else if (arr[i] == 1) {
            count1++;
        } else {
            count2++;
        }
    }

    int index = 0;

    while (count0 > 0) {
        arr[index] = 0;
        index++;
        count0--;
    }

    while (count1 > 0) {
        arr[index] = 1;
        index++;
        count1--;
    }

    while (count2 > 0) {
        arr[index] = 2;
        index++;
        count2--;
    }
}

int main() {
    int arr[6] = {0, 2, 1, 2, 0, 1};
    int n = 6;

    sortArr(arr, n);
    printArr(arr, n);

    return 0;
}