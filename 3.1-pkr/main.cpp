#include <iostream>
#include <Windows.h>

struct Node {
    Node* ptr1; 
    Node* ptr2; 
    int data;
};

int main() {
    SetConsoleOutputCP(1251);
    Node* node1 = new Node;
    Node* node2 = new Node;
    Node* node3 = new Node;
    Node* node4 = new Node;
    //видлення памяті 

    node1->data = 1;
    node2->data = 2;
    node3->data = 3;
    node4->data = 4;
    //вставлення констант 

    Node* p = node1;
    //початок
    node1->ptr1 = node2;
    node1->ptr2 = nullptr;
    //1

    node2->ptr1 = node4;
    node2->ptr2 = node3;
    //2

    node3->ptr1 = node2;
    node3->ptr2 = nullptr; 
    //3

    node4->ptr1 = node1;
    node4->ptr2 = node3;
    //4

    std::cout << "Структуру побудовано та зв'язано" << std::endl;

    delete node1;
    delete node2;
    delete node3;
    delete node4;

    p = nullptr;

    std::cout << "Пам'ять звiльнено" << std::endl;

    return 0;
}