#include <iostream>
using namespace std;

class SelfAdjustingArray {
private:
    int arr[100];   // fixed size for simplicity
    int size;

public:
    SelfAdjustingArray() : size(0) {}

    // Insert at front
    void insert(int x) {
        for (int i = size; i > 0; i--) {
            arr[i] = arr[i - 1];
        }
        arr[0] = x;
        size++;
    }

    // Find and move to front
    bool find(int x) {
        for (int i = 0; i < size; i++) {
            if (arr[i] == x) {
                // Move found element to front
                int temp = arr[i];
                for (int j = i; j > 0; j--) {
                    arr[j] = arr[j - 1];
                }
                arr[0] = temp;
                return true;
            }
        }
        return false;
    }

    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    SelfAdjustingArray list;
    list.insert(10);
    list.insert(20);
    list.insert(30);
    list.display();   // 30 20 10

    list.find(20);
    list.display();   // 20 30 10

    list.find(10);
    list.display();   // 10 20 30

    return 0;
}
