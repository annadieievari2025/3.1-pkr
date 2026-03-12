#include <iostream>
using namespace std;
#include <Windows.h>

struct Node {
    int data;
    Node* next;
};
//опис структури

Node* createNode(int value) {//створює новий елемент списку 
    Node* newNode = new Node;  //виділення памяті хіп 
    newNode->data = value; //запис значення в поле дата 
    newNode->next = nullptr; 
    return newNode; 
}

void appendNode(Node*& head, int value) {
                //подає посилання на вказівник щоб можна змінити голову списку
    Node* newNode = createNode(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }
    //якщо список порожній

    Node* temp = head; //тимчасовий вказівник для проходу по списку
    while (temp->next != nullptr) 
        temp = temp->next;
    //прохід по списку

    temp->next = newNode;
    //новий елемент в список 
}

void printList(Node* head) {
    Node* temp = head;

    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    cout << endl;
}

void removeByValue(Node*& head, int value) {

    while (head != nullptr && head->data == value) {
        Node* temp = head; //запамм вузол для видалення 
        head = head->next; //голова переходить на наступний вузол 
        delete temp;
    }

    Node* current = head; //початок перевірки з початку списку 

    while (current != nullptr && current->next != nullptr) { //поки є наступний елемент
        if (current->next->data == value) { //перевірка наступного вузла 
            Node* temp = current->next; //запамятовуємо вузол який видаляти
            current->next = temp->next; //перепідключення пропускаючи вузол
            delete temp;
        }
        else {
            current = current->next;
        }
    }
}

int main() {
    SetConsoleOutputCP(1251);
    Node* head = nullptr;
    int n, value;

    cout << "Кількість елементів: ";
    cin >> n;

    cout << "Введіть елементи списку:\n";
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        appendNode(head, x);
    }

    cout << "Список:\n";
    printList(head);

    cout << "Значення для видалення: ";
    cin >> value;

    removeByValue(head, value);

    cout << "Список після видалення:\n";
    printList(head);

    return 0;
}