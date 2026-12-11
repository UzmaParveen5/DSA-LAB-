
#include <iostream>
using namespace std;


struct Node
{
    int data;
    Node* next;
};


Node* insertBeginning(Node* head, int value)
{
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;

    return newNode;
}

Node* insertEnd(Node* head, int value)
{
    if (head == NULL)
    {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;
        return newNode;
    }

    head->next = insertEnd(head->next, value);

    return head;
}


Node* insertPosition(Node* head, int value, int pos)
{
    if (pos < 1)
    {
        cout << "Invalid position!" << endl;
        return head;
    }

    if (pos == 1)
    {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = head;
        return newNode;
    }

    if (head == NULL)
    {
        cout << "Invalid position!" << endl;
        return head;
    }

    head->next = insertPosition(head->next, value, pos - 1);

    return head;
}


Node* deleteValue(Node* head, int value)
{
    if (head == NULL)
    {
        cout << "Value not found!" << endl;
        return NULL;
    }

    if (head->data == value)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deleteValue(head->next, value);

    return head;
}


Node* deletePosition(Node* head, int pos)
{
    if (pos < 1 || head == NULL)
    {
        cout << "Invalid position!" << endl;
        return head;
    }

    if (pos == 1)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deletePosition(head->next, pos - 1);

    return head;
}


int search(Node* head, int value, int pos = 1)
{
    if (head == NULL)
    {
        return -1;
    }

    if (head->data == value)
    {
        return pos;
    }

    return search(head->next, value, pos + 1);
}


void display(Node* head)
{
    if (head == NULL)
    {
        cout << "NULL" << endl;
        return;
    }

    cout << head->data << " -> ";

    display(head->next);
}


int main()
{
    Node* head = NULL;

   
    cout << "Insert 10 at Beginning:" << endl;
    head = insertBeginning(head, 10);
    display(head);

    
    cout << "\nInsert 20 at End:" << endl;
    head = insertEnd(head, 20);
    display(head);

    
    cout << "\nInsert 30 at End:" << endl;
    head = insertEnd(head, 30);
    display(head);

    
    cout << "\nInsert 15 at Position 2:" << endl;
    head = insertPosition(head, 15, 2);
    display(head);

    cout << "\nDelete Value 20:" << endl;
    head = deleteValue(head, 20);
    display(head);

   
    cout << "\nDelete Node at Position 2:" << endl;
    head = deletePosition(head, 2);
    display(head);

    
    cout << "\nSearch for Value 30:" << endl;
    int result = search(head, 30);

    if (result != -1)
    {
        cout << "Value found at position: " << result << endl;
    }
    else
    {
        cout << "Value not found!" << endl;
    }

   
    cout << "\nSearch for Value 50:" << endl;
    result = search(head, 50);

    if (result != -1)
    {
        cout << "Value found at position: " << result << endl;
    }
    else
    {
        cout << "Value not found! Position: -1" << endl;
    }

    return 0;
}
