#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next; // points to the next node in the chain
};

int main() {
    int v1, v2;
    cin >> v1 >> v2;

    Node first{v1, nullptr};
    Node second{v2, nullptr};

    // wire first node to second node manually
    first.next = &second;

    Node* curr = &first;
    while (curr != nullptr) {
        cout << curr->data << " -> ";
        curr = curr->next;
    }
    cout << "NULL\n";

    return 0;
}
