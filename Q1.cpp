#include <iostream>
using namespace std;

int main() {
    int nums[10] = {1, 2, 3, 1};
    int n = 4;

    int hashSet[1000];       
    for (int i = 0; i < 1000; i++) hashSet[i] = 0;

    bool found = false;

    for (int i = 0; i < n; i++) {
        int val = nums[i];

        if (hashSet[val] == 1) {
            found = true;
            break;
        }

        hashSet[val] = 1;
    }

    if (found) cout << "true";
    else cout << "false";

    return 0;
}
