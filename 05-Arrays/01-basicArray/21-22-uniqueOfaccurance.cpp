#include <iostream>
using namespace std;

int main() {
    int arr[6] = {1, 2, 2, 1, 1, 3};
    int n = 6;

    int visited[6] = {0};
    int freq[6];        
    int k = 0;       

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }

        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        freq[k] = count;
        k++;
    }

    bool isUnique = true;

    for (int i = 0; i < k; i++) {
        for (int j = i + 1; j < k; j++) {
            if (freq[i] == freq[j]) {
                isUnique = false;
                break;
            }
        }
    }

    if (isUnique == true) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}