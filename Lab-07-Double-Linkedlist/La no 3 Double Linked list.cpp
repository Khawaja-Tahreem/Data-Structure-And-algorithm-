
#include <iostream>
using namespace std;

// Define Node structure
struct Node
{
    int data;
    Node* prev;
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

        newNode->prev = NULL;
        newNode->next = NULL;

        // Connect nodes
        if (head == NULL)
        {
            head = newNode;
            tail = newNode;
        }
        else
        {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Forward Traversal
    cout << "\nForward Traversal: ";

    Node* temp = head;
    int count = 0;

    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        count++;

        temp = temp->next;
    }

    cout << "NULL" << endl;

    // Backward Traversal
    cout << "Backward Traversal: ";

    temp = tail;

    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }

    cout << "NULL" << endl;

    // Display total nodes
    cout << "Total Nodes: " << count << endl;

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

