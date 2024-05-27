/**
* /file FinalExam.cpp
* /brief Small program which manipulates the matrix
* /author Aleksandr Tsipko
* /date 27/05/2024
*/

#include <iostream>
#include <cassert>

using namespace std;
/**
* Driver of the code
* @return Returns 0
*/
int main()
{
    cout << "\n1) Enter data in matrix"
        << "\n2) Sum of all negative numbers"
        << "\n3) Show data in matrix"
        << "\n4) Exit"
        << "\nEnter choice:";
    int choice;
    do 
    {
        switch (choice) 
        {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            cout << "\nThe exit from the program was completed";
            break;
        default:
            cout << "\Invalid choice, try again";
            break;
        }
    } while (choice != 4);
}

