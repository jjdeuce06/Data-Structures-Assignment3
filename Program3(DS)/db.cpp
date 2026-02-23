#include <iomanip>
#include "db.h"
#include <string>
#include <fstream>
#include <iostream>
/******************LIST************************/
List::List()
{
	head = nullptr;
	temp = nullptr;
}

List::~List()
{
	
	current = head;
	while (current != nullptr)
	{
		head = head->next;
		delete current;
		current = head;
		success = false;
	}
}

bool List::getSuccess()
{
	return success;
}

void List::setSuccess(const bool b)
{
	success = b;
}

Node* List ::getHead(void) const
{
	if(head == NULL)
	{
		return 0;
	}
	else
	{
		return head;
	}
}

int List::nodecount(void)
{	
	int count = 0;
	
	current = head;
	
	while(current!=0)
	{
		current = current->next;
		count++;
	}
	return count;
}
/*****************END LIST*********************/

/******************DATABASE************************/
Database::Database()
{
	listnum = 0;
	//List temp = array[listnum];
}

void List::insert(const int num)
{
	Node *newNode;	//point to new node
	
	//Allocate a new node and store num in there
	newNode = new Node;
	newNode->data = num;
	newNode->next = nullptr;
	
	if (!head)
	{	//if there are no nodes, make newNode the first one
		head = newNode;
		cout << "Data Inserted\n";
	
		}	
	else	//otherwise, insert newNode at the end
	{
		//initialize nodePtr to head of list
		current = head;
		
		//Find the last node in the list, while nodePtr->next is not null
		while(current->next!= nullptr)
		{
			current = current->next;
		}
		
		//insert newNode as last node
			current->next = newNode;
			cout << "Data Inserted\n";
	}
}

void Database::insert(const int num)
{
	int hashnum;
	if(num < 0)
	{
		hashnum = (num * -1) % SIZE;
	}
	else
	{
		hashnum = num % SIZE;
	}
	array[hashnum].insert(num);
}

bool Database::search(const int num){
	
	int hashnum;
	if(num < 0)
	{
		hashnum = (num * -1) % SIZE;
	}
	else
	{
		hashnum = num % SIZE;
	}
	Node *nodeptr = array[hashnum].getHead();
	
	if (nodeptr == NULL)
	{
			cout << "Value Not Found" << "\n";
		return false;
	}
	
	
	cout << "\nIn array: " << hashnum + 1 << "\n";
	
	
	while (nodeptr != NULL){
		
		if(num == nodeptr->data)
		{
			cout << "Value Found: " << num << "\n";
			return true;
		}
		else
		{
			nodeptr = nodeptr->next;
		}
	}
	
	cout << "Value Not Found" << "\n";
	return false;
}


void List::remove(const int num)
{

if (head == nullptr) 
	{
        //cout << "The list is empty\n";
        success = false;
        return;
    }

    current = head;
    temp = nullptr;
    
    while(head->data == num && head->next == nullptr)
	{ 
		
		cout << "data at position: " << head->data << "\n";
   		 cout << "Deleting data: " << head->data << "\n";
   		 
        delete head;
        head = nullptr;
        current = nullptr;
        success = true;
		
        cout << "Completed\n";
        return;
    }
    
     while(current->data != num && current->next != nullptr)
	{
        temp = current;
        current = current->next;
    }
    
    cout << "data at position: " << current->data << "\n";
    cout << "Deleting data: " << current->data << "\n";

   

    if (temp == nullptr) 
	{
        head = head->next;
    } else 
	{
        temp->next = current->next;
    }

    delete current;
    current = nullptr;
    success = true;
    cout << "Completed\n";
	
}

bool Database::remove(const int num)
{
	bool found;
	int hashnum;
	if(num < 0)
	{
		hashnum = (num * -1) % SIZE;
	}
	else
	{
		hashnum = num % SIZE;
	}
	array[hashnum].remove(num);
	if (array[hashnum].getSuccess() == true)
	{
		cout << "Removed value" << "\n";
		array[hashnum].setSuccess(false);
		return true;
	}
	else
	{
		cout << "Could not find that number" << endl;
		return false;
	}
}
/******************END DATABASE************************/

// OPERATOR OVERLOAD FUNCTION
/********************************************************************************/

ostream &operator << (ostream &outp, const Database &db)
{
    outp << "\n------------ITEMS-------------\n";
    for (int i = 0; i < 7; i++) 
	{
		outp << "Slot " << i+1 << ". ";
		//List temp = array[listnum];
        Node *nodeptr = db.array[i].getHead(); 
        int count = 0;
		outp << "Data is ";
        while (nodeptr != nullptr)
        {
        	outp << nodeptr->data;
            outp << "," << setw(3) << " "; 
            count++;
            if (count % 7 == 0)
            {
                outp << "\n";
            }
            nodeptr = nodeptr->next;      
        }
        outp << "\n"<< "\n";
    }
    outp << "\n-----------------------------\n";
    return outp;
}


/**************************************NON-CLASS FUNCTIONS*********************************/

void welcome_banner(void)
{
	cout<< "***********************************\n";
	cout << "* Welcome to the DataBase Program!*" << endl;
	cout<< "***********************************\n";
}

void menu_display(void)
{
		cout << "\nChoose an option from the menu below\n";
        cout << "1. Insert" << endl;
        cout << "2. Search" << endl;
        cout << "3. Remove" << endl;
        cout << "4. Display all values " << endl;
        cout << "5. Quit" << endl;
        cout << "Enter your choice(1-5): ";													                                                                            
}				
/**************************************END NON-CLASS FUNCTIONS*******************************/
