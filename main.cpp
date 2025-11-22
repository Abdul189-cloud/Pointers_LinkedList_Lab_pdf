#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title;
    string author;

    Book(string t, string a) : title(t), author(a) {}

    void displayInfo() const {
        cout << title << " by " << author << endl;
    }
};

class Inventory {
private:
    struct Node {
        Book* data;
        Node* next;
        Node(Book* b) : data(b), next(nullptr) {}
    };

    Node* head;

public:
    Inventory() : head(nullptr) {}

    ~Inventory() {
        Node* current = head;
        while (current) {
            Node* nextNode = current->next;
            delete current->data;
            delete current;
            current = nextNode;
        }
    }

    void addBook(Book* bookPtr) {
        Node* newNode = new Node(bookPtr);

        if (!head || bookPtr->title < head->data->title) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* current = head;
        while (current->next && current->next->data->title < bookPtr->title) {
            current = current->next;
        }

        newNode->next = current->next;
        current->next = newNode;
    }

    void displayAll() const {
        Node* current = head;
        while (current) {
            current->data->displayInfo();
            current = current->next;
        }
    }
};

int main() {
    Inventory inventory;

    inventory.addBook(new Book("C Programming", "Dennis Ritchie"));
    inventory.addBook(new Book("Algorithms", "CLRS"));
    inventory.addBook(new Book("Data Structures", "Weiss"));

    inventory.displayAll();
}
