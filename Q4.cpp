#include <iostream>
using namespace std;

int main() {
    int arr[6] = {4,5,1,2,0,4};
    int n = 6;

    int freq[1000];
    for (int i = 0; i < 1000; i++) freq[i] = 0;

    for (int i = 0; i < n; i++)
        freq[arr[i]]++;

    for (int i = 0; i < n; i++) {
        if (freq[arr[i]] == 1) {
            cout << arr[i];
            return 0;
        }
    }

    cout << "No non-repeating";
    return 0;
}
