#include <iostream>
using namespace std;

#define SIZE 5
int stack[SIZE], top = -1;

void push(int value) {
    if (top == SIZE - 1)
        cout << "Overflow";
    else {
        stack[++top] = value;
        cout << value << "pushed";
    }
}

void pop() {
    if (top == -1)
        cout << "Underflow";
    else
        cout << stack[top--] << "popped";
}

void display() {
    if (top == -1)
        cout << "Stack is empty";
    else {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--)
            cout << stack[i] << " ";
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);
    display();
    pop();
    display();
    return 0;
}