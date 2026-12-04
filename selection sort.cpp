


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

void selectionSort(Node* head) {
    Node* curr = head;

    while (curr != nullptr) {
        Node* minNode = curr;
        Node* temp = curr->next;

        while (temp != nullptr) {
            if (temp->data < minNode->data) {
                minNode = temp;
            }
            temp = temp->next;
        }

        if (minNode != curr) {
            int t = curr->data;
            curr->data = minNode->data;
            minNode->data = t;
        }

        curr = curr->next;
    }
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

    selectionSort(head);
    printList(head);

    return 0;
}
