#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node *a = new Node{1,0};
    Node *b = new Node{2,0};
    Node *c = new Node{3,0};
    Node *d = new Node{4,0};

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b;    

    long hashSet[1000];
    for (int i = 0; i < 1000; i++) hashSet[i] = 0;

    Node* temp = a;
    bool loop = false;

    while (temp != NULL) {
        long addr = (long)temp;

        int h = addr % 1000;  

        if (hashSet[h] == (long)temp) {
            loop = true;
            break;
        }

        hashSet[h] = (long)temp;
        temp = temp->next;
    }

    if (loop) cout << "true";
    else cout << "false";

    return 0;
}
