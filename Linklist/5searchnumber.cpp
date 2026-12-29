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

    int num;
    cout << "Enter number to search: ";
    cin >> num;

    Node* temp = head;

    while (temp != NULL) {

        if (temp->data == num) {
            cout << "Number Found";
            return 0;
        }

        temp = temp->next;
    }

    cout << "Number Not Found";

    return 0;
}