#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

int seen[1000];
bool duplicate = false;

void traverse(Node* root) {
    if (root == NULL || duplicate) return;

    int val = root->data;

    if (seen[val] == 1) {
        duplicate = true;
        return;
    }

    seen[val] = 1;

    traverse(root->left);
    traverse(root->right);
}

int main() {
    
    Node *a = new Node{5,0,0};
    Node *b = new Node{3,0,0};
    Node *c = new Node{7,0,0};
    Node *d = new Node{3,0,0};  

    a->left = b;
    a->right = c;
    b->left = d;

    for (int i = 0; i < 1000; i++) seen[i] = 0;

    traverse(a);

    if (duplicate)
        cout << "Duplicates Found";
    else
        cout << "No Duplicates";

    return 0;
}
