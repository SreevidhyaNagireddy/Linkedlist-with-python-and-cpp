#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

Node* reverse(Node* head) {
    Node* prev = NULL;
    Node* curr = head;
    while (curr) {
        Node* nxt = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nxt;
    }
    return prev;
}

vector<int> toVector(Node* head) {
    vector<int> digits;
    while (head) {
        digits.push_back(head->data);
        head = head->next;
    }
    return digits;
}

Node* toLinkedList(vector<int>& digits) {
    if (digits.empty()) return new Node(0);
    Node* head = new Node(digits[0]);
    Node* curr = head;
    for (int i = 1; i < digits.size(); i++) {
        curr->next = new Node(digits[i]);
        curr = curr->next;
    }
    return head;
}

Node* multiply(Node* l1, Node* l2) {
    l1 = reverse(l1);
    l2 = reverse(l2);

    vector<int> num1 = toVector(l1);
    vector<int> num2 = toVector(l2);

    vector<int> result(num1.size() + num2.size(), 0);

    for (int i = 0; i < num1.size(); i++) {
        for (int j = 0; j < num2.size(); j++) {
            result[i + j] += num1[i] * num2[j];
            result[i + j + 1] += result[i + j] / 10;
            result[i + j] %= 10;
        }
    }

    while (result.size() > 1 && result.back() == 0) {
        result.pop_back();
    }

    reverse(result.begin(), result.end());
    return toLinkedList(result);
}

void printLL(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Number 1: 123 -> 1 -> 2 -> 3
    Node* n1 = new Node(1);
    n1->next = new Node(2);
    n1->next->next = new Node(3);

    // Number 2: 45 -> 4 -> 5
    Node* n2 = new Node(4);
    n2->next = new Node(5);

    cout << "First Number: ";
    printLL(n1);

    cout << "Second Number: ";
    printLL(n2);

    Node* result = multiply(n1, n2);

    cout << "Product: ";
    printLL(result);

    return 0;
}
