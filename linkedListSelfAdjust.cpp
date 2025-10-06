#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(nullptr) {}
};

class SelfAdjustingList {
private:
    Node* head;

public:
    SelfAdjustingList() : head(nullptr) {}

    // Insert at front
    void insert(int x) {
        Node* newNode = new Node(x);
        newNode->next = head;
        head = newNode;
    }

    // Find and move to front
    bool find(int x) {
        if (!head) return false;
        if (head->data == x) return true;

        Node* prev = head;
        Node* curr = head->next;

        while (curr) {
            if (curr->data == x) {
                prev->next = curr->next;
                curr->next = head;
                head = curr;
                return true;
            }
            prev = curr;
            curr = curr->next;
        }
        return false;
    }

    void display() {
        Node* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }

    ~SelfAdjustingList() {
        while (head) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    SelfAdjustingList list;
    list.insert(10);
    list.insert(20);
    list.insert(30);
    list.display();  // 30 20 10

    list.find(20);
    list.display();  // 20 30 10

    list.find(10);
    list.display();  // 10 20 30

    return 0;
}
