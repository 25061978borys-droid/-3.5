#include <iostream>
#include <fstream>
#include <string>

using namespace std;


struct Node {
    int data;
    Node* next;
};


void push(Node*& top, int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode;
}


bool buildStackFromFile(Node*& top, string filename) {
    ifstream file(filename);
    if (!file.is_open()) return false;

    int val;
    while (file >> val) {
        push(top, val);
    }
    file.close();
    return true;
}


void printStack(Node* top) {
    if (top == nullptr) {
        cout << "Стек порожній." << endl;
        return;
    }
    Node* curr = top;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    cout << endl;
}


void printReverseFiltered(Node* curr, int divisor) {
    if (curr == nullptr) return;

   
    printReverseFiltered(curr->next, divisor);

  
    if (curr->data % divisor != 0) {
        cout << curr->data << " ";
    }
}

//  Функція очищення пам'яті
void clearStack(Node*& top) {
    while (top != nullptr) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}

int main() {
    Node* stackTop = NULL;
    string filename = "numbers.txt";

    ofstream outFile(filename);
    outFile << "10 15 20 23 30 37 40";
    outFile.close();

    if (!buildStackFromFile(stackTop, filename)) {
        cout << "Error opening the file!" << endl;
        return 1;
    }

    cout << "Created stek (LIFO order): ";
    printStack(stackTop);

    int k;
    cout << "Enter the number for checking multiplicity: ";
    cin >> k;

    cout << "Result (Reserved order, not multiples " << k << "): ";
    printReverseFiltered(stackTop, k);
    cout << endl;

    clearStack(stackTop);
    return 0;
}