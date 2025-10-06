#include <iostream>
using namespace std;

struct Node {
    int person;
    Node* next;
    Node(int p) : person(p), next(nullptr) {}
};


int josephus(int N, int M) {
    Node* head = new Node(1);
    Node* prev = head;
    for (int i = 2; i <= N; i++) {
        prev->next = new Node(i);
        prev = prev->next;
    }
    prev->next = head; 

    Node* current = head;
    Node* before = prev; 

   
    while (current->next != current) { 
        
        for (int count = 0; count < M; count++) {
            before = current;
            current = current->next;
        }
        
        before->next = current->next;
        cout << "Eliminated: " << current->person << endl;
        delete current; 
        current = before->next; 
    }

    int winner = current->person;
    delete current; 
    return winner;
}

int main() {
    int N, M;
    cout << "Enter number of people (N): ";
    cin >> N;
    cout << "Enter number of passes (M): ";
    cin >> M;

    int winner = josephus(N, M);
    cout << "The winner is: " << winner << endl;

    return 0;
}
