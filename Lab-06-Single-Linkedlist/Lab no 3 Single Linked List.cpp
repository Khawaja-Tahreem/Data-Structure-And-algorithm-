
#include <iostream>
using namespace std;

// Structure of a node
struct Node
{
    int data;
    Node* next;
};

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    // Create five nodes and take input
    for (int i = 1; i <= 5; i++)
    {
        Node* newNode = new Node;

        cout << "Enter value for node " << i << ": ";
        cin >> newNode->data;

        newNode->next = NULL;

        // Connect the new node
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Display the linked list and count nodes
    Node* temp = head;
    int count = 0;

    cout << "\nLinked List: ";

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        count++;

        temp = temp->next;
    }

    cout << "NULL" << endl;

    cout << "Total nodes: " << count << endl;

    // Release allocated memory
    temp = head;

    while (temp != NULL)
    {
        Node* nextNode = temp->next;
        delete temp;
        temp = nextNode;
    }

    return 0;
}

