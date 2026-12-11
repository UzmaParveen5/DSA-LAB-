
#include <iostream>
using namespace std;


struct Node
{
    int data;
    Node* next;
};


void printList(Node* head)
{
    
    if (head == NULL)
    {
        return;
    }

    
    cout << head->data << " ";

    
    printList(head->next);
}

int main()
{
    
    Node* head = new Node();
    Node* second = new Node();
    Node* third = new Node();
    Node* fourth = new Node();

    
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = fourth;

    fourth->data = 40;
    fourth->next = NULL;

    
    cout << "Linked List Elements: ";
    printList(head);

    return 0;
}
