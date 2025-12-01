#include <iostream>
using namespace std;

int main() {
    int A[4] = {1,2,3,4};
    int B[4] = {3,4,5,6};

    int hashSet[1000];
    for (int i = 0; i < 1000; i++) hashSet[i] = 0;

    
    for (int i = 0; i < 4; i++)
        hashSet[A[i]] = 1;

    
    for (int i = 0; i < 4; i++)
        if (hashSet[B[i]] == 1)
            cout << B[i] << " ";

    return 0;
}
