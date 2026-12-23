#include<iostream>
using namespace std;

bool search(int arr[], int size, int key) {
    for(int i=0; i<size; i++) {
        if(arr[i] == key) {
            return 1;
        }
    }
    return 0;
}
int main() {
    int arr[10] = {2, 5, 10, 4, -9, 3, 7, 1, 6, 25};

    int key;
    cout <<"Enter the element for Search : ";
    cin >> key;

    bool found = (arr, 10, key);
    if(found) {
        cout << "key is present!";
    } else {
        cout << "key is absent!";
    }

    return 0;
}