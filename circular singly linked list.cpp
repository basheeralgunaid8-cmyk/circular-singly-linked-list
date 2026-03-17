#include <iostream>
#include "Linkedlist.h"
using namespace std;
using namespace Linkedlist;
int  Linkedlistpatter()
{
    int choice;
    cout << "\n===== Linked list =====\n";
    cout << "1.Check if the list is empty" << endl;
    cout << "2.Insert First \n";
    cout << "3.Display \n";
    cout << "4.length of the list \n";
    cout << "5.Check if the item is found\n";
    cout << "6.Insert Before specific item\n";
    cout << "7.Append\n";
    cout << "8.Rraverse\n";
    cout << "9.Delete item\n";
    cout << "11.Max value\n";
    cout << "12.Min value\n";
    cout << "13.Middle value\n";
    cout << "0.Exit\n";
    cout << "Choose an option: ";
    while (true)
    {
        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            cout << "Invalid number, enter a valid age: ";
        }
        else
        {
            break;
        }
    }

    return choice;

}
void LinkedListMenu()
{
    linkedlist list;
    int choice = Linkedlistpatter();
    int newValue;
    int item;
    int length = 0;
    do
    {
        
        choice = Linkedlistpatter();  // Show menu each time
        switch (choice)
        {

        case 1:
        {
            if (list.isEmpty())
                cout << "The list is empty!" << endl;
            else
                cout << "The list contains:" << list.counter() << endl;
            break;
        }
        case 2:
        {
            cout << "How many items do want to insert first:";
            cin >> length;
            for (int i = 0; i < length; i++)
            {
                cout << "Enter item to insert in the list:" << endl;
                cin >> newValue;
                list.isertFirst(newValue);

            }
            break;

        }
        case 3:
        {
            cout << "The list contains : ";
            list.Display();
            cout << endl;
            break;
        }
        case 4:
        {
            cout << "The length of the list is : " << list.counter() << endl;
            break;
        }
        case 5:
        {
            cout << "Enter a item to search for:";
            cin >> newValue;
            if (list.Isfound(newValue))
            {
                cout << "The item is found!" << endl;
            }
            else
                cout << "The item is not found!" << endl;
            break;
        }
        case 6:
        {
            cout << "Enter the item that you want to insert before:";
            cin >> item;
            cout << "Enter the new value:";
            cin >> newValue;
            list.insertBefore(item, newValue);
            break;
        }
        case 7:
        {
            cout << "Enter a new value to add at the end of the list : ";
            cin >> newValue;
            list.append(newValue);
            break;
        }
        case 8:
        {
            cout << "Reversing the list...\n";
            list.Reverse();
            cout << "The list has been reversed.\n";
            break;
        }

        case 9:
        {
            cout << "Enter an item to delete : ";
            cin >> item;
            list.Delete(item);
            break;
        }

        case 11:
        {
            cout << "The max value in the list is : " << list.MaxValue() << endl;
            break;
        }
        case 12:
        {
            cout << "The min value in the list is : " << list.MinValue() << endl;
            break;
        }
        case 13:
        {
            list.Middle();
            break;
        }
        case 0:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);

}


int main()
{
    LinkedListMenu();
    return 0;
}
