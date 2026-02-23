/********************************************************/
/*     CMSC 3040-Program 4: Bonal, Gerega, Ruffing		*/
/*    		 -STRUCTURE  OVERVIEW -       				*/
/********************************************************/

// STRUCT PROVIDED: NODE (an ADT for a Node)
//
//	DATA:
//	   Description:		variable to hold integer values from user input
//     Preconditions:	valid integer value
//     Postcondition:	none
//
//	Node *next:	
//	   Description:		pointer of type Node, for moving operations
//     Preconditions:	none
//     Postcondition:	none
/*******************************************************************************/
// CLASS PROVIDED: LIST (an ADT for a List)
//
// CONSTRUCTOR for the List class:
//
//   List()
//     Description:		constructor will initialize List objects
//     Preconditions:	none
//     Postcondition:	List's private pointers (head, temp) set to nullptr
//
// DESTRUCTOR for the List class:
//
//	~List()
//     Description:		destructor will delete List objects
//     Preconditions:	none
//     Postcondition:	deletes current and sets current back to head
//
// FUNCTIONS for the List class
//
//-MODIFICATION MEMBER FUNCTIONS-
//
//  int nodecount(void)
//     Description:		keeps a count of all nodes in list
//     Precondition:	none
//     Postcondition:	while current !=null, move through list and return count
//
//   void insert(const int)
//     Description:		inserts new data from user into a node
//     Precondition:	valid integer data from user
//     Postcondition:	data successfully inserted into the list
//
//   void remove(const int)
//     Description:		removes integer and node from the list
//     Preconditions:	data to be removed is prompted from user
//     Postcondition:	successfully removed and pointers reset
//
//	  void setSuccess(const bool)
//     Description:		sets the value of the success flag
//     Preconditions:	none
//     Postcondition:	updates the success flag to a boolean value, indicating the success or failure of the last operation
//
//-CONSTANT MEMBER FUNCTIONS-
//
//   Node* getHead()const
//     Description:		retrieves the head of the linked list 
//     Preconditions:	already constructed linked list
//     Postcondition:	if null return 0, otherise return the head node
//
//	  bool getSuccess(void)
//     Description:		retrieves the value of the success flag
//     Preconditions:	none
//     Postcondition:	returns the current value of the success flag, indicating whether the last operation was successful or not
//
/*******************************************************************************/
// CLASS PROVIDED: Database (an ADT for a Database)
//
// CONSTRUCTOR for the Database class:
//
//   Database()
//     Description:		constructor will initialize Database objects
//     Preconditions:	none
//     Postcondition:	sets private data,listnum, to zero
//
//-MODIFICATION MEMBER FUNCTIONS-
//
//  void insert(const int)
//     Description:		inserts data by Chain Hashing into the linked lists stored in the array
//     Precondition:	built linked list structure, valid integer data from user, constant SIZE initalized,List class insert function created 
//     Postcondition:	efficiently searched and inserted data
//
//   bool remove(const int)
//     Description:		removes data by implementing Chain Hashing to extract from the linked lists
//     Precondition:	constant SIZE intitalized, user provided number to be removed, List class remove function created 
//     Postcondition:	efficiently searched and removed data
//
//   bool search(const int)
//     Description:		Implemets Hashing to search through the array contents
//     Preconditions:	constant SIZE intitalized, user provided number to be searched, List class insert/getHead function created
//     Postcondition:	returns true/false regarding if data found or not found, then display array position/ status
//
//-OPERATOR OVERLOADED FUNCTIONS
//   ostream& operator<<(ostream& outp, const Database &db)
//     Description:		displays Database data to the output stream
//     Preconditions:	integer input is valid data and has been properly stored
//     Postcondition:	Database of 7 lists stored in an array displayed neatly slot by slot
/*******************************************************************************/
// NON-CLASS FUNCTION
//   
//	void welcome_banner(void)
//     Description:		displays a welcome banner for the program
//     Preconditions:	none
//     Postcondition:	welcome message is displayed

//   void menu_display(void)
//     Description:		displays a menu for the program
//     Preconditions:	none
//     Postcondition:	interactive menu is displayed
/**********************************END ADT***************************************************/

#ifndef DB_H
#define DB_H
#include <string>
#include <fstream>
#include <iostream>
const int SIZE = 7;
using namespace std;

/******************NODE*****************/
struct Node
		{
			int data;
			struct Node *next;
		};
/****************END NODE**************/

/*********************list************************************/
class List
{
	public:
		List();
		~List();
		//friend class Database;
		
		//MODIFICATION MEMBER
		int nodecount(void);
		void insert(const int);
		void remove(const int);
		void setSuccess(const bool);
	
		
		//CONSTANT MEMBER
		Node* getHead(void) const;
		bool getSuccess(void);
			
	private:
		Node *head;	
		Node *current;
		Node *temp;
		bool success;
};
/*********************END LIST*************************************/

/********************DATABASE**************************************/
class Database: public List
{
	public:
		Database();
		
		//OVERLOADED OPERATOR FUNCTION
		friend ostream& operator << (ostream&, const Database&);
		
		//MODIFICATION MEMBER FUNCTION
		void insert(const int);
		bool remove(const int);
		bool search(const int);
	private:
		List array[SIZE];
		int listnum;
		
};
/********************END DATABASE*********************************/


/***************Non Class Functions*********************/
 void menu_display(void);
 void welcome_banner(void);
/******************************************************/

#endif
