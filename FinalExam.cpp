/**
* /file FinalExam.cpp
* /brief Small program which manipulates the matrix
* /author Aleksandr Tsipko
* /date 27/05/2024
*/

#include <iostream>
#include <cassert>

using namespace std;

//Global variables
const int MAX_ROW = 5;
const int MAX_COL = 3;
double matrix[MAX_ROW][MAX_COL];

//Prototypes
void EnterData(double matrix[][MAX_COL], const int MAX_ROW);
double SumOfNeg(const double matrix[][MAX_COL], const int MAX_ROW);
void ShowData(const double matrix[][MAX_COL], const int MAX_ROW);
int CountElementsTwoPointFive(const double matrix[][MAX_COL], const int MAX_ROW);


/**
* Driver of the code
* @return Returns 0
*/
int main()
{
    int choice; 
    do 
    {
        cout << "\n1) Enter data in matrix"
            << "\n2) Sum of all negative numbers"
            << "\n3) Show data in matrix"
            << "\n4) Count the number of elements with the value 2.5"
            << "\n5) Exit"
            << "\nEnter choice:";
        cin >> choice;
        switch (choice) 
        {
        case 1:
            EnterData(matrix, MAX_ROW);
            break;
        case 2:
            cout << "\nSum: " << SumOfNeg(matrix, MAX_ROW);
            break;
        case 3:
            ShowData(matrix, MAX_ROW);
            break;
        case 4:
            cout << "\nNumber of 2.5 elements: " << CountElementsTwoPointFive(matrix, MAX_ROW);
            break;
        case 5:
            cout << "\nThe exit from the program was completed\nBye";
            break;
        default:
            cout << "\nInvalid choice, try again";
            break;
        }
    }while (choice != 5);
    return 0;
}

/**
* Function asks user to fill the matrix
* @param matrix The matrix which will be filled
* @param MAX_ROW Maximum number of rows
*/
void EnterData(double matrix[][MAX_COL], const int MAX_ROW) 
{
    assert(MAX_ROW > 0);
    for (int i = 0; i < MAX_ROW; i++) 
    {
        for (int j = 0; j < MAX_COL; j++) 
        {
            do 
            {
                cout << "\nEnter data for location " << " [" << i << "][" << j << "]: ";
                cin >> matrix[i][j];
            } while (matrix[i][j] < -1.5 or matrix[i][j] > 3.5);
        }
    }
}

/**
* Function returns sum of negative numbers in matrix
* @param matrix The matrix 
* @param MAX_ROW Maximum number of rows
* @return Returns sum of negative numbers in matrix
*/
double SumOfNeg(const double matrix[][MAX_COL], const int MAX_ROW) 
{
    assert(MAX_ROW > 0);
    double sum = 0;
    for (int i = 0; i < MAX_ROW; i++) 
    {
        for (int j = 0; j < MAX_COL; j++) 
        {
            if (matrix[i][j] < 0) 
            {
                sum = sum + matrix[i][j];
            }
        }
    }
    return sum;
}
/**
* Function shows the data stored in matrix
* @param matrix The matrix
* @param MAX_ROW Maximum number of rows
*/
void ShowData(const double matrix[][MAX_COL], const int MAX_ROW) 
{
    assert(MAX_ROW > 0);
    cout << "\nMatrix Data\n";
    for (int i = 0; i < MAX_ROW; i++) 
    {
        for (int j = 0; j < MAX_COL; j++) 
        {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

/**
* Function counts how many elements are in matrix with value 2.5
* @param matrix The matrix
* @param MAX_ROW Maximum number of rows
* @return Returns how many elements are in matrix with value 2.5
*/
int CountElementsTwoPointFive(const double matrix[][MAX_COL], const int MAX_ROW) 
{
    assert(MAX_ROW > 0);
    int count = 0;
    for (int i = 0; i < MAX_ROW; i++) 
    {
        for (int j = 0; j < MAX_COL; j++) 
        {
            if (matrix[i][j] == 2.5) 
            {
                count++;
            }
        }
    }
    return count;
}



