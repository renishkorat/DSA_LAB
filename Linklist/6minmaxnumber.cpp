#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

int main() {

    Node* head = new Node(10);
    Node* second = new Node(20);
    Node* third = new Node(30);

    head->next = second;
    second->next = third;

    // Find Minimum and Maximum
    Node* temp = head;

    int min = head->data;
    int max = head->data;

    while (temp != NULL) {

        if (temp->data < min) {
            min = temp->data;
        }

        if (temp->data > max) {
            max = temp->data;
        }

        temp = temp->next;
    }

    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;

    return 0;
}