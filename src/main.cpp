#include <iostream>  // Include the Input/Output stream library
using namespace std; //allows direct access to all names in the std namespace

int* createArray(int size); // Function prototype for creating an array
void initializeArray(int* arr, int size); // Function prototype for initializing an array
void printArray(const int* arr, int size); // Function prototype for printing an array
void deleteArray(int* arr); // Function prototype for deleting an array

int main() {
    cout << "Please give me a number from 1 to 10 to initialize the array: ";  // Print message to the console
    int size;
    cin >> size;
    int* arr = createArray(size);  // Call the function to create an array of the specified size
    initializeArray(arr, size);  // Call the function to initialize the array
    cout << "Here is the initialization of the array: ";
    printArray(arr, size);  // Call the function to print the array
    deleteArray(arr);  // Call the function to delete the array
    return 0;  // Indicate that the program ended successfully
}

int* createArray(int size) {
    return new int[size];  // Dynamically allocate an array of integers
}

void initializeArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        arr[i] = i;  // Initialize each element of the array with its index
    }
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << ' ';
    }
    std::cout << '\n';
}

void deleteArray(int* arr) {
    delete[] arr;  // Deallocate the memory allocated for the array
}