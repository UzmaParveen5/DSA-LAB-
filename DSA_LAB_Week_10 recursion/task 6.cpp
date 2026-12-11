
#include <iostream>
using namespace std;


struct Node
{
    int data;
    Node* next;
    Node* prev;
};


Node* insertBeginning(Node* head, int value)
{
    Node* newNode = new Node();

    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
    {
        head->prev = newNode;
    }

    return newNode;
}


Node* insertEnd(Node* head, int value)
{
    if (head == NULL)
    {
        Node* newNode = new Node();

        newNode->data = value;
        newNode->next = NULL;
        newNode->prev = NULL;

        return newNode;
    }

    head->next = insertEnd(head->next, value);

   
    head->next->prev = head;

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
        return insertBeginning(head, value);
    }

    if (head == NULL)
    {
        cout << "Invalid position!" << endl;
        return head;
    }

    head->next = insertPosition(head->next, value, pos - 1);

    if (head->next != NULL)
    {
        head->next->prev = head;
    }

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

        if (temp != NULL)
        {
            temp->prev = head->prev;
        }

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

        if (temp != NULL)
        {
            temp->prev = NULL;
        }

        delete head;

        return temp;
    }

    head->next = deletePosition(head->next, pos - 1);

    if (head->next != NULL)
    {
        head->next->prev = head;
    }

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


void printForward(Node* head)
{
    if (head == NULL)
    {
        cout << "NULL" << endl;
        return;
    }

    cout << head->data << " <-> ";

    printForward(head->next);
}


Node* getLast(Node* head)
{
    if (head == NULL || head->next == NULL)
    {
        return head;
    }

    return getLast(head->next);
}


void printReverse(Node* tail)
{
    if (tail == NULL)
    {
        cout << "NULL" << endl;
        return;
    }

    cout << tail->data << " <-> ";

    printReverse(tail->prev);
}


bool isPalindrome(Node* left, Node* right)
{
    
    if (left == NULL || right == NULL)
    {
        return true;
    }

    if (left == right || left->next == right)
    {
        return left->data == right->data;
    }

    
    if (left->data != right->data)
    {
        return false;
    }

    
    return isPalindrome(left->next, right->prev);
}


int main()
{
    Node* head = NULL;

    
    cout << "Insert 10 at Beginning:" << endl;
    head = insertBeginning(head, 10);
    printForward(head);

    
    cout << "\nInsert 20 at End:" << endl;
    head = insertEnd(head, 20);
    printForward(head);

    /
    cout << "\nInsert 30 at End:" << endl;
    head = insertEnd(head, 30);
    printForward(head);

    
    cout << "\nInsert 20 at Position 2:" << endl;
    head = insertPosition(head, 20, 2);
    printForward(head);

    
    cout << "\nDelete Value 30:" << endl;
    head = deleteValue(head, 30);
    printForward(head);

    
    cout << "\nDelete Node at Position 2:" << endl;
    head = deletePosition(head, 2);
    printForward(head);

    
    cout << "\nSearch for Value 20:" << endl;

    int result = search(head, 20);

    if (result != -1)
    {
        cout << "Value found at position: "
            << result << endl;
    }
    else
    {
        cout << "Value not found!" << endl;
    }

    
    cout << "\nForward Traversal:" << endl;
    printForward(head);

    
    cout << "\nReverse Traversal:" << endl;
    Node* tail = getLast(head);
    printReverse(tail);

    
    cout << "\nPalindrome Check:" << endl;

    tail = getLast(head);

    if (isPalindrome(head, tail))
    {
        cout << "The list is a Palindrome." << endl;
    }
    else
    {
        cout << "The list is NOT a Palindrome." << endl;
    }

    return 0;
}
