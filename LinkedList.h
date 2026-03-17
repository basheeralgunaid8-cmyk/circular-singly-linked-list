#pragma once
#include <iostream>
using namespace std;

namespace Linkedlist
{
    class Node
    {
    public:

        int Data;
        Node* next;
    };
    class linkedlist
    {
    public:
        Node* head;
        linkedlist()
        {
            head = NULL;
        }
        bool isEmpty()
        {
            return(head == NULL);
        }
        void isertFirst(int newvalue)
        {
            Node* newNode = new Node();

            newNode->Data = newvalue;
            if (isEmpty())
            {
                newNode->next = newNode;
                head = newNode;
            }
            else
            {
                Node* last = head;
                while (last->next != head)
                {
                    last = last->next;
                }
                newNode->next = head;
                last->next = newNode;
                head = newNode;
            }

        }
        void Display()
        {
            if (head == NULL) 
            { 
                cout << "List is empty\n";
            return;
            }

            Node* temp = head;
            Node* last = head;// to connect the last node with the head 
            do
            {
                last = last->next;
                head = head;
                cout << temp->Data << " ";
                temp = temp->next;

            } while (last != head);
            cout << endl;
        }
        int  counter()
        {
            if (isEmpty())
            {
                cout << "Sorry, the list is empty!!" << endl;
                return true;
            }
            int counter = 0;
           
            Node* last = head;
            do
            {
                counter++;
                last = last->next;
            } while (last != head);
            return counter;
        }
        bool Isfound(int key)
        {
            if (isEmpty())
                return false;

            Node* last = head;
          do
            {
                if (key == last->Data)
                {
                    return true;
                }
                last = last->next;
          } while (last != head);
            return false;

        }
        void insertBefore(int item, int newvalue)
        {
            Node* newnode = new Node();
            newnode->Data = newvalue;
            if (isEmpty())
            {
                isertFirst(newvalue);
                return;
            }
            if (head->Data == item)
            {
                Node* last = head;
                while (last->next != head)
                {
                    last = last->next;
                }
                // insert before head
                newnode->next = head;
                last->next = newnode;
                head = newnode;   // new head is the inserted node
                
                return;
            }
            if (Isfound(item))
            {
                Node* newnode = new Node();
                newnode->Data = newvalue;
                Node* temp = head;
                while (temp->next != head && temp->next->Data != item)
                {
                    temp = temp->next;
                }
                newnode->next = temp->next;
                temp->next = newnode;
            }
            else
            {
                cout << "Sorry ,the item is not found!" << endl;
            }

        }
        void append(int newvalue)
        {
            if (isEmpty())
                isertFirst(newvalue);
            else
            {
               
                Node* newnode = new Node();
                newnode->Data = newvalue;
               
                Node* last = head;
              do
                {
                  last = last->next;
              } while (last->next != head);

              newnode->next = head;   
              last->next = newnode;
            }
        }
        void Delete(int item)
        {
            if (isEmpty()) {
                cout << "Sorry, there is no item to delete" << endl;
                return;
            }
            Node* curr = head;
            Node* prev = NULL;
            // Case 1: deleting head node
            if (head->Data == item) {
                // find last node
                Node* last = head;
                while (last->next != head) {
                    last = last->next;
                }
                // if only one node
                if (head == last) {
                    delete head;
                    head = NULL;
                    return;
                }
                // more than one node
                last->next = head->next; // skip over old head
                Node* temp = head;
                head = head->next;       // update head
                delete temp;
                return;
            }
            // Case 2: deleting non-head node
            prev = head;
            curr = head->next;
            while (curr != head) {
                if (curr->Data == item) {
                    prev->next = curr->next;
                    delete curr;
                    return;
                }
                prev = curr;
                curr = curr->next;
            }
            cout << "Item not found!" << endl;
        }


        void Reverse() {
            if (head == NULL || head->next == head) return; // empty or one node

            Node* prev = head;
            Node* curr = head->next;
            Node* next;

            while (curr != head) {
                next = curr->next;
                curr->next = prev;
                prev = curr;
                curr = next;
            }

            // Now: prev = new head, curr = old head
            head->next = prev; // old head now becomes last, points to new head
            head = prev;       // update head
        }

        
        float MaxValue()
        {
            if (isEmpty())
            {
                cout << "Sorry, the list is empty!!" << endl;
                return true;
            }
            int maxValue = head->Data;
            Node* last = head;
           do
            {
                if (last->Data > maxValue)
                {
                    maxValue = last->Data;
                }
                last = last->next;
           } while (last != head);

            return maxValue;
        }
        float MinValue()
        {
            if (isEmpty())
            {
                cout << "Sorry, the list is empty!!" << endl;
                return true;
            }
            int MinValue = head->Data;
            Node* last = head;
           do
            {
                if (last->Data < MinValue)
                {
                    MinValue = last->Data;
                }
                last = last->next;
           } while (last !=head );

            return MinValue;
        }
        void Middle()
        {
            if (isEmpty())
            {
                cout << "Sorry, the list is empty!!" << endl;
                return;
            }

            int count = counter();  // Use your working counter function
            Node* current = head;
            for (int i = 0; i < count / 2; i++) {
                current = current->next;
            }
            cout << "The middle number in the circular linked list is :" << current->Data << endl;
            // current now at middle
        }
    };


}

