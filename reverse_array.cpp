
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 9;
    int numbers[SIZE];

    // Generate random numbers
    srand(time(0));

    for (int i = 0; i < SIZE; i++)
    {
        numbers[i] = rand() % 100 + 1;
    }

    // Display original array
    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Reverse the array using swaps
    int left = 0;
    int right = SIZE - 1;

    while (left < right)
    {
        int temp = numbers[left];
        numbers[left] = numbers[right];
        numbers[right] = temp;

        left++;
        right--;
    }

    // Display reversed array
    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}

