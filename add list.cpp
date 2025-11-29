#include <iostream>
using namespace std;

template <typename T>
struct Node {
    T data;
    Node* next;
    Node(T data, Node* next = nullptr) : data(data), next(next) {}
};

template <typename T>
class SingleLinkedList {
    Node<T>* head = nullptr;

public:
    ~SingleLinkedList() {
        while (head) {
            Node<T>* temp = head;
            head = head->next;
            delete temp;
        }
    }

    void addFront(T value) { head = new Node<T>(value, head); }
    void addEnd(T value) {
        Node<T>* n = new Node<T>(value);
        if (!head) { head = n; return; }
        Node<T>* p = head;
        while (p->next) p = p->next;
        p->next = n;
    }

    void print() const {
        cout << "List: ";
        for (Node<T>* p = head; p; p = p->next)
            cout << p->data << " -> ";
        cout << "nullptr" << endl;
    }

    int length() const {
        int cnt = 0;
        for (Node<T>* p = head; p; p = p->next) cnt++;
        return cnt;
    }

    int replaceAll(T oldVal, T newVal) {
        int cnt = 0;
        for (Node<T>* p = head; p; p = p->next)
            if (p->data == oldVal) { p->data = newVal; cnt++; }
        return cnt;
    }

    int countOccurrences(T value) const {
        int cnt = 0;
        for (Node<T>* p = head; p; p = p->next)
            if (p->data == value) cnt++;
        return cnt;
    }

    // ←←← A FUNÇÃO QUE VOCÊ PEDIU ←←←
    void insertSorted(T value) {
        Node<T>* newNode = new Node<T>(value);

        if (head == nullptr || head->data >= value) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node<T>* current = head;
        while (current->next != nullptr && current->next->data < value) {
            current = current->next;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
};


int main() {
    SingleLinkedList<int> list;

    list.insertSorted(40);
    list.insertSorted(10);
    list.insertSorted(50);
    list.insertSorted(20);
    list.insertSorted(30);
    list.insertSorted(20);   

    list.print();   

    return 0;
}
