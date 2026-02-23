/********************************************************/
/*     CMSC 3040-Program 4, Due: Th. April 11th, 2024   */
/*     Margo Bonal, Luke Ruffing, John Gerega     		*/
/*                                                      */
/********************************************************/
//             PROGRAM DESCRIPTION:                                  
//  This C++ program is designed for the following purposes:
//	-Implementation of a DataBase
//	-Application of Sorting Algorithms
// 	-Interacive Menu: 5 Options

#include <iostream>
#include<iomanip>
#include "db.h"
#include <string>
#include <fstream>

int main(void) 
{
	/*********INITIALIZATION*****************/
	int dec, ins;
	Database db;
	bool flag = true;
	
	/****************************************/
	
	welcome_banner();	//display welcome banner
	/********************************WHILE LOOP FOR MAIN PROCESS**********************************************/
	while(flag == true)	// main process loop, continue while True
	{
		menu_display();//displays menu
    
        /*********************Invalid Character Check*********************************/
         while(!(cin >> dec) || cin.peek() != '\n')
	   {
	     cout << "Please enter a number 1-4: ";
	     cin.clear();
	     cin.ignore(30000, '\n');            
	   }
	   cin.get();
	   /******************************************************************************/
	   
	   /****************************SWITCH CASE FOR MENU OPERATION**************************************************/
	   switch(dec)
	   {
	   	
	   		/******************Case1: INSERT****************/
	   		case 1:
	   			cout << "Insert a Value: ";
	   			//cin >> ins;
	   			 while(!(cin >> ins) || cin.peek() != '\n')
			    {
				    cout << "Please enter an integer: ";
				    cin.clear();
				    cin.ignore(30000, '\n');            
			    }
			   	cin.get();
				system("CLS");
				db.insert(ins);
	   			break;
	   		/************************************************/	
	   		
	   		/******************Case2: SEARCH*****************/
	   		case 2:
	   			system("CLS");
	   			cout << "Search for a Value: ";
	   			//cin >> ins;
	   			while(!(cin >> ins) || cin.peek() != '\n')
			    {
				    cout << "Please enter an integer: ";
				    cin.clear();
				    cin.ignore(30000, '\n');            
			    }
			   	cin.get();
				system("CLS");
				db.search(ins);
	   			break;
	   		/************************************************/
			   	
	   		/******************Case3: REMOVE******************/
	   		case 3:
	   			
	   			system("CLS");
	   			cout << "Remove a Value: ";
	   			//cin >> ins;
	   			while(!(cin >> ins) || cin.peek() != '\n')
			    {
				    cout << "Please enter an integer: ";
				    cin.clear();
				    cin.ignore(30000, '\n');            
			    }
			   	cin.get();
	   			db.remove(ins);
	   			break;
	   		/************************************************/
			
	   		
	   		/******************Case4: DISPLAY****************/
	   		case 4:
	   			
	   			system("CLS");
	   			cout <<	"Here Are The Contents Of DataBase: \n";
	   			cout << db; // overloaded outstream operator
	   			break;
	   		/**********************************************/
			
			/******************Case5: QUIT****************/   	
	   		case 5:
	   			cout <<"Quitting...";
			   	flag = false;
			   	break;
			/****************************************************/
			
			/******************DEFAULT*************************/
			default:
			   	system("CLS");
				cout << "Invalid choice!!!"<< endl;
			/*************************************************/
	   }
	   /*****************************END SWITCH CASE*************************************************/
        
}
/******************************** END WHILE LOOP **********************************************/
	return 0;
}
