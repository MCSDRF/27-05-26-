#include <iostream>
using namespace std;

// Шаблонный класс Stack
template <typename T>
class Stack {
private:
    // Структура узла списка
    struct Node {
        T data;
        Node* next;
        Node(T value) : data(value), next(nullptr) {}
    };
    Node* top; // Вершина стека

public:
    Stack() : top(nullptr) {}

    // Помещение элемента в стек (push)
    void push(T value) {
        Node* newNode = new Node(value);
        newNode->next = top;
        top = newNode;
    }

    // Извлечение элемента из стека (pop)
    T pop() {
        if (isEmpty()) {
            throw runtime_error("Стек пуст");
        }
        T value = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        return value;
    }

    // Просмотр вершины без удаления (peek)
    T peek() {
        if (isEmpty()) {
            throw runtime_error("Стек пуст");
        }
        return top->data;
    }

    bool isEmpty() {
        return top == nullptr;
    }

    ~Stack() {
        while (!isEmpty()) {
            pop();
        }
    }
};