#include <fstream>
#include <iostream>
#include <string>
using namespace std;

bool isSmaller(string a, string b)
{
    char first, second;

    int i = 0;
    while (true)
    {
        first = a.c_str()[i];
        second = b.c_str()[i];

        if (first && second)
        {
            if (first < second)
            {
                return true;
            }
            else if (first > second)
            {
                return false;
            }
            else 
            {
                i++;
            }
        }
        else if (first == '\0')
        {
            return true;
        }
        else if (second == '\0')
        {
            return false;
        }
    }
}

class Node
{
public:
    string data;
    Node* next;
};

class List
{
private:
    Node* head;

public:
    List() {
        head = NULL;
    }
    ~List()
    {
        Node* currNode = head;

        while (currNode)
        {
            Node* temp = currNode;
            currNode = currNode->next;

            cout << "Node " << temp->data << " is deleted" << endl;
            delete temp;
        }
        cout << "Done deleted linked list" << endl; 
    }

    Node* add(string d)
    {
        Node* predNode = NULL;
        Node* currNode = head;
        int insertIndex = 0;

        while (currNode && !isSmaller(d, currNode->data))
        {
            predNode = currNode;
            currNode = currNode->next;
            insertIndex++;
        }

        Node* newNode = new Node;
        newNode->data = d;

        if (insertIndex == 0)
        {
            newNode->next = head;
            head = newNode;
        }
        else
        {
            newNode->next = predNode->next;
            predNode->next = newNode;
        }

        return newNode;
    }

    int remove(string d)
    {
        Node* predNode = NULL;
        Node* currNode = head;
        int index = 0;

        while (currNode && currNode->data != d)
        {
            predNode = currNode;
            currNode = currNode->next;
            index++;
        }

        if (currNode)
        {
            if (index == 0)
            {
                head = currNode->next;
            }
            else
            {
                predNode->next = currNode->next;
            }

            delete currNode;
            return index;
        }
        else
        {
            return -1;
        }
    }

    int find(string d)
    {
        Node* predNode = NULL;
        Node* currNode = head;
        int index = 0;

        while (currNode && currNode->data != d)
        {
            predNode = currNode;
            currNode = currNode->next;
            index++;
        }

        if (currNode)
        {
            return index;
        }
        else
        {
            return -1;
        }
    }

    void display() const 
    {
        Node* currNode = head;
        
        for (int i = 0; currNode != NULL; i++)
        {
            cout << "Node " << i << ": " << currNode->data << endl;
            currNode = currNode->next;
        }
        cout << "End of linked list" << endl;
    }
};

int main()
{
    ifstream inputFile("src1.txt");
    List names;

    string buffer;
    while (inputFile >> buffer)
    {
        names.add(buffer);
    }

    names.display();
    names.remove("Amy");
    names.remove("Jim");
    names.remove("Larry");
    names.display();

    cout << "Davis node is at index " << names.find("Davis") << endl;
    cout << "Ernest node is at index " << names.find("Ernest") << endl;

    names.~List();

    system("pause");
    return 0;
}