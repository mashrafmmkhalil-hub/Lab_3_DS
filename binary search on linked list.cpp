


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

Node* getMiddle(Node* start, Node* end) {
    if (start == nullptr) return nullptr;

    Node* slow = start;
    Node* fast = start->next;

    while (fast != end) {
        fast = fast->next;
        if (fast != end) {
            slow = slow->next;
            fast = fast->next;
        }
    }
    return slow;
}

Node* binarySearch(Node* head, int target) {
    Node* start = head;
    Node* end = nullptr;

    while (end != start) {
        Node* mid = getMiddle(start, end);
        if (mid == nullptr) return nullptr;

        if (mid->data == target) {
            return mid;
        } else if (mid->data < target) {
            start = mid->next;
        } else {
            end = mid;
        }
    }
    return nullptr;
}

int main() {
    Node* head = nullptr;
    insertAtHead(head, 5);
    insertAtHead(head, 4);
    insertAtHead(head, 3);
    insertAtHead(head, 2);
    insertAtHead(head, 1);

    int target = 3;
    Node* res = binarySearch(head, target);

    if (res != nullptr) {
        cout << "Found: " << res->data << endl;
    } else {
        cout << "Not found\n";
    }

    return 0;
}
