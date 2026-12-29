#include <iostream>

//***********************************************************
// Name: Xion Snowden
// Title: Lab12_2.cpp
// Description: Find the most common element in array
// Date: 11/19/2026
//***********************************************************

using namespace std;

int maxFrequencyElement(int arr[], int size) {

// TODO: Iterate through each number in the array,
// store the number in a variable,
// and check how many times the number appears
// [You may need nested for-loops]
int mostFrequent = arr[0];
int highestFrequency = 0;

for (int i = 0; i < size; i++) {
int number = arr[i];
int frequency = 0;

for (int j = 0; j < size; j++) {
if (arr[j] == number) {
frequency++;
}
}

// If the frequency of the number is greater than that of the current (most)
// frequent number then
if (frequency > highestFrequency) {
// Update the most frequent number
highestFrequency = frequency;
mostFrequent = number;
}
}

// Finally, return the most frequent number
return mostFrequent;
}

int main() {

const int MAX_SIZE = 100;

int arr[MAX_SIZE];

int size;

// cout
 
// << "Enter the number of elements: ";

cin >> size;

if (size <= 0 || size > MAX_SIZE) {

// cout << "Invalid array size." << endl;

return 1;

}

// cout
 
// << "Enter " << size << " integers:" << endl;

for (int i = 0; i < size; i++) {

cin
 
>> arr[i];

}

int result = maxFrequencyElement(arr, size);

cout <<
 
"Element with maximum frequency: " << result << endl;

return 0;

}