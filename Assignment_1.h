#ifndef ASSIGNMENT_1_H
#define ASSIGNMENT_1_H

#include <iostream>
#include <fstream>
#include <string>

// Searches for a number in the array and returns its index, or -1 if not found
int numberCheck(int array[], int check, int n);

// Modifies the value at a specific index in the array
void modValue(int array[], int SIZE, int newNum, int idx);

// Adds a new number to the end of the array
void addNumber(int array[], int &n, int SIZE, int newValue);

// Removes the number at a specific index in the array
void removeAtIndex(int array[], int &n, int index);

// Menu function to interact with the array
void mainMenu(int array[], int &n);

//Ensures that menu inputs are valid
int getChoice(int min, int max);

#endif // ASSIGNMENT_1_H
