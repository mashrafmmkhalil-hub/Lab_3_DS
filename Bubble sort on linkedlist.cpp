

#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val, Node* nxt = nullptr) : data(val), next(nxt) {}
};

void insertAtHead(Node*& head, int val) {
    head = new Node(val, head);
}

void bubbleSort(Node* head) {
    if (!head) return;

    bool swapped;
    Node* lastSorted = nullptr;

    do {
        swapped = false;
        Node* curr = head;

        while (curr->next != lastSorted) {
            if (curr->data > curr->next->data) {
                int temp = curr->data;
                curr->data = curr->next->data;
                curr->next->data = temp;
                swapped = true;
            }
            curr = curr->next;
        }
        lastSorted = curr;
    } while (swapped);
}

void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    insertAtHead(head, 11);
    insertAtHead(head, 3);
    insertAtHead(head, 20);
    insertAtHead(head, 2);
    insertAtHead(head, 15);

    bubbleSort(head);
    printList(head);

    return 0;
}
