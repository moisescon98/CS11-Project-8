/*Author Name: Moises Concepcion
Date: August 3, 2024
Program: ConcepcionProject8
Description: Please complete exercise # 4 from page 646 from chapter 9.
Write a Program to help a local restaurant automate its breakfast biling 
system. The program should:
a. Show the customer the different breakfast items offered by the 
restaurant.
b. Allow the customer to select more than one item from the menu.
c. Calculate and print the bill.
 Your program must contain at least the
following functions:
• Function getData: This function loads the data into the array
menuList.
• Function showMenu: This function shows the different items
offered by the restaurant and tells the user how to select the items.
• Function printCheck: This function calculates and prints the check.
(Note that the billing amount should include a 5% tax.)
Format your output with two decimal places. The name of each item in the
output must be left justified.
*/
#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

//Type of Struct
struct menuItemType 
{
    string itemName;
    double price;
};

//Prototypes
void getData(menuItemType menuList[], int size);
void showMenu(menuItemType menuList[], int size);
void printCheck(menuItemType menuList[], int quantity[], int size);

int main() 
{
    //Header
    cout << "Project 8" << endl;
    cout << "Long Beach City College (LBCC)" << endl;
    cout << "Author: Moises Concepcion" << endl;
    cout << "Date: August 3, 2024" << endl;
    cout << "============================" << endl;
    const int MENU_SIZE = 8;
    menuItemType menuList[MENU_SIZE];
    int quantities[MENU_SIZE] = { 0 };

    // Load data into the menuList array
    getData(menuList, MENU_SIZE);

    // Show the menu to the customer
    showMenu(menuList, MENU_SIZE);

    // Customer selection loop
    int selection;
    while (true) 
    {
        cout << "Enter your selection: ";
        cin >> selection;

        if (selection == 0) 
        {
            break; 
        }
        else if (selection >= 1 && selection <= MENU_SIZE) 
        {
            cout << "Enter the quantity: ";
            int quantity;
            cin >> quantity;

            if (quantity > 0) 
            {
                quantities[selection - 1] += quantity; 
            }
            else 
            {
                cout << "Invalid quantity. Please enter a positive number." << endl;
            }
        }
        else 
        {
            cout << "Invalid selection. Please enter a number between 1 and " << MENU_SIZE << "." << endl;
        }
    }
    
    cout << "----------------------------" << endl;

    //Print the check
    printCheck(menuList, quantities, MENU_SIZE);

    return 0;
}

//Function getData: This function loads the data into the array menuList.
void getData(menuItemType menuList[], int size) 
{
    menuList[0] = { "Plain Egg", 1.45 };
    menuList[1] = { "Bacon and Egg", 2.45 };
    menuList[2] = { "Muffin", 0.99 };
    menuList[3] = { "French Toast", 1.99 };
    menuList[4] = { "Fruit Basket", 2.49 };
    menuList[5] = { "Cereal", 0.69 };
    menuList[6] = { "Coffee", 0.50 };
    menuList[7] = { "Tea", 0.75 };
}

//Function showMenu: This function shows the different items offered by the restaurant and tells the user how to select the items.
void showMenu(menuItemType menuList[], int size) 
{
    cout << "Welcome to Johnny's Restaurant" << endl;
    cout << "------------------------------" << endl;
    for (int i = 0; i < size; ++i) 
    {
        cout << i + 1 << " " << menuList[i].itemName << " $" << fixed << setprecision(2) << menuList[i].price << endl;
    }
    cout << endl << "To select an item, enter the corresponding number. Enter 0 to end your selection." << endl;
}

//Function printCheck: This function calculates and prints the check.(Note that the billing amount should include a 5% tax.)
void printCheck(menuItemType menuList[], int quantities[], int size) 
{
    const double TAX_RATE = 0.05;
    double subtotal = 0.0;

    cout << "Your check comes out to: " << endl;

    for (int i = 0; i < size; ++i) 
    {
        if (quantities[i] > 0)
        {
            cout << quantities[i] << " " << setw(15) << left << menuList[i].itemName << setw(5) << right << " $" << fixed << setprecision(2) << quantities[i] * menuList[i].price << endl;
            subtotal += quantities[i] * menuList[i].price;
        }
    }

    double tax = subtotal * TAX_RATE;
    double total = subtotal + tax;

    cout << fixed << setprecision(2);
   
    cout << setw(15) << left << "Tax" << setw(7) << right << " $" << tax << endl;
    cout << setw(15) << left << "Amount Due" << setw(7) << right << " $" << total << endl;
}

