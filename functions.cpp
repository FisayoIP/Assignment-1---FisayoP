#include <iostream>
#include <fstream>
#include <string>
#include "Assignment_1.h"

// Functions Below
int numberCheck(int array[], int check, int SIZE){
    for (int i = 0; i < SIZE + 1; i++){  // Loop through array to find the number
        if (array[i] == check) return i;
    }
    return -1;  // not found
}

void modValue(int array[], const int SIZE, int newNum, int idx){
    try {
        if (idx >= 0 && idx < SIZE) {
            int oldVal = array[idx];
            array[idx] = newNum;
            std::cout << "Value at index " << idx
                      << ": Old Value - " << oldVal
                      << "  New Value - " << newNum << std::endl;
        } else {
            throw std::out_of_range("Invalid index entered."); // make sure user input is valid
        }
    } catch (const std::out_of_range &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}

int getChoice(int min, int max) {
    int choice;
    while (true) {
        std::cin >> choice;

        if (!std::cin.fail() && choice >= min && choice <= max) return choice;

        std::cin.clear();               // reset bad input
        std::cin.ignore(1000, '\n');    // flush input buffer
        std::cout << "Invalid. Enter a number between " << min << " and " << max << ": ";
    }
}

void addNumber(int arr[], int &n, int SIZE, int newValue) {
    try {
        if (n >= SIZE) throw std::overflow_error("Array is full. Cannot add more values.");

        arr[n] = newValue; // add at current "end"
        n++;
        std::cout << "Added " << newValue << " to the array." << std::endl;

        // maybe add a message here to show new array size?
    } catch (const std::overflow_error &e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
}

void removeAtIndex(int arr[], int &n, int index) {
    if (index >= 0 && index < n) {
        for (int i = index; i < n - 1; i++) {
            arr[i] = arr[i + 1]; // shift elements left
        }
        n--;
        std::cout << "Removed element at index " << index << std::endl;
        // could print new array state here if needed
    } else {
        std::cout << "Invalid index!" << std::endl;
    }
}

void mainMenu(int array[], int &n) {
    const int SIZE = 50; // max capacity
    int choice;

    do {
        std::cout << "\n>>> Menu <<<\n";
        std::cout << "1. Search for a number\n";
        std::cout << "2. Add a Number\n";
        std::cout << "3. Modify a Value\n";
        std::cout << "4. Remove a number\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter your choice: " << std::endl;
        choice = getChoice(1,5);

        switch (choice) {
            case 1:{
                // User wants to search for a number
                int check, idx;
                std::cout << "What number are you looking for: ";
                std::cin >> check;
                idx = numberCheck(array, check, n);
                if (idx != -1) 
                    std::cout << "Located at index: " << idx << std::endl;
                else 
                    std::cout << "Number not found" << std::endl;
                break;
            }
            case 2:{
                // User wants to add a number to the array
                int newValue;
                std::cout << "Enter value to add: " << std::endl;
                std::cin >> newValue;
                addNumber(array, n, SIZE, newValue);
                // n automatically updated inside addNumber
                break;
            }
            case 3:{
                // User wants to modify an existing value
                int newNum, idx;
                std::cout << "What index would you like to change?" << std::endl;
                std::cin >> idx;
                std::cout << "What would you like to change it to?" << std::endl;
                std::cin >> newNum;
                modValue(array, SIZE, newNum, idx);
                // old value replaced with newNum
                break;
            }
            case 4:{
                // User wants to remove a number at a specific index
                int idx;
                std::cout << "Enter index to remove: ";
                std::cin >> idx;
                removeAtIndex(array, n, idx);
                // array elements shifted, n decremented
                break;
            }
            case 5:
                // User chose to exit
                std::cout << "Exiting the program" << std::endl;
                break;
            default:
                // Catch invalid menu choices
                std::cout << "Please select a number above" << std::endl;
        }

    } while (choice != 5); // keep showing menu until exit
}
