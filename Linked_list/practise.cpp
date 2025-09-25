#include <bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int d)
    {
        data = d;
        next = NULL;
    }
};

Node *create(Node *head)
{
    int d;
    cout << "\nEnter the data : ";
    cin >> d;
    if (!head)
    {
        head = new Node(d);
    }
    else
    {
        Node *temp = head;
        while (temp->next)
        {
            temp = temp->next;
        }
        temp->next = new Node(d);
    }

    return head;
}

void display(Node *head)
{

    Node *temp = head;
    while (temp)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "done \n";
}
int main()
{
    int repeat = 1;
    Node *head = NULL;
    Node *second = NULL;
    Node *third = NULL;

    cout << "Linked list created successfully ! \n";
    cout << "\nselect one of the option \n1. create \n2. display \n3.count no of nodes \n4. sum of all elements \n5. max element \n6. search  \n7.Inserting at first \n8.Inserting after given node \n9. Sorted or not ? \n10. Remove dublicates  \n11. Revesrse the linked list using reversing the elemets  \n12. Reverse the list using sliding pointers \n13. reverse using recursion   \n14. create 2nd list    \n15. Merge the first and second itno the third \n16. Display second \n17. Display third\n";
    do
    {
        int choice;
        cout << "\nyou chose :";
        cin >> choice;

        switch (choice)
        {
        case 1:
            head = create(head);
            break;

        case 2:
            display(head);
            break;

            // case 3:
            //     second = create(second);
            //     break;

            // case 4:
            //     third = merge(head, second, third);
            //     break;

            // case 14:
            //     count(head);
            //     break;

            // case 15:
            //     add(head);
            //     break;

            // case 5:
            //     maxelement(head);
            //     break;

            // case 6:
            //     search(head);
            //     break;

            // case 7:
            //     int num;
            //     cout << "Enter the no value : ";

            //     head = insertAtFirst(head, num);

            // case 8:
            //     int num2, pos;
            //     cout << "Enter the no value : ";

            //     cin >> num2;
            //     cout << "Enter the no position of node : ";
            //     cin >> pos;
            //     head = insertAtNode(head, num2, pos);

            // case 9:
            //     if (sortedOrNot(head))
            //     {
            //         cout << "Linked list is sorted !";
            //     }
            //     else
            //     {
            //         cout << "LL is not sorted";
            //     }
            //     break;

            // case 10:
            //     head = removeDub(head);
            //     break;

            // case 11:
            //     reverseUsingElement(head);
            //     break;

            // case 12:
            //     head = reverseUsingSlidingPoi(head);

            // case 13:
            //     head = reverseUsingRecursion(head);

            // case 16:
            //     display(second);
            //     break;

            // case 17:
            //     display(third);
            //     break;

        default:
            break;
        }

    } while (repeat);

    return 0;
}