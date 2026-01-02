#ifndef STACK_LINKED_LIST_H
#define STACK_LINKED_LIST_H
#include <iostream>
#include <stdexcept>
template <typename T>
struct Node {
    T data;
    Node<T>* next;
    Node(T value) {
        data = value;
        next = nullptr;
    }
};
template <typename T>
class Stack {
    Node<T>* top;
    int size;
public:
    Stack() {
        top = nullptr;
        size = 0;
    }
    bool isEmpty() {
        return size == 0;
    }
    void push(T value) {
        Node<T>* newNode = new Node<T>(value);
        newNode->next = top;
        top = newNode;
        size++;
    }
    T pop() {
        if (isEmpty()) {
            throw std::underflow_error("Stack is empty");
        }
        Node<T>* temp = top;
        T value = temp->data;
        top = top->next;
        delete temp;
        size--;
        return value;
    }
    T peek() {
        if (isEmpty()) {
            throw std::underflow_error("Stack is empty");
        }
        return top->data;
    }
    int numberOfElements() {
        return size;
    }
};
#endif
