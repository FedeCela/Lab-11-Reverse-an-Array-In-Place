# Lab-11-Reverse-an-Array-In-Place
# CIS-165-W198

# Initial Plan
My plan is to create a C++ program that stores random integer values in an array and then reverses the order of the values. First, I will create an array using a named constant for its size and use a loop with rand() to fill it with random numbers. I will use variables to keep track of the left and right positions of the array. Then, I will use a loop to swap the values from opposite ends, moving toward the middle until the array is reversed. Finally, I will display the original array before reversing it and display the reversed array afterward. I will also test the program with different array sizes and values to make sure it works correctly, including an array with only one element.

# Inputs, Starting Data, Variables, and Loops
The program will generate random numbers using rand() and store them in an integer array. I will use SIZE to decide how many numbers the array will contain. I will also use variables to keep track of the beginning and end of the array and a temporary variable to swap the numbers. I will use loops to fill the array, display the numbers, and reverse the array by swapping values from opposite ends until they reach the middle.

# Compile and Run Instructions
I used a C++ program to write, compile, and run my C++ program. I selected C++17 as the compiler version and clicked Run to compile and execute the program. The program displays the original array and the reversed array.

# Test 1: Nine-element example
 Starting array: [1, 4, 9, 16, 9, 7, 4, 9, 11]
 Expected result: [11, 9, 4, 7, 9, 16, 9, 4, 1]

# Test 2: Even-length array
 Starting array: [1, 2, 3, 4]
 Expected result: [4, 3, 2, 1]

# Test 3: Single-element array
 Starting array: [5]
 Expected result: [5]

# Test 4: Additional array with repeated or negative values
Let's use this array:
 Starting array: [-3, 5, 5, -8, 2]
 Expected result: [2, -8, 5, 5, -3]

# Test 5: Final random array
 Starting array: [46, 16, 46, 70, 69, 77, 93, 49, 14]
 Expected result: [14, 49, 93, 77, 69, 70, 46, 16, 46]


# Test Results
# Test 1: Nine-element example
Starting array: [1, 4, 9, 16, 9, 7, 4, 9, 11]
   Expected result:   [11, 9, 4, 7, 9, 16, 9, 4, 1]
   Actual output:   [11, 9, 4, 7, 9, 16, 9, 4, 1]
   Did they match?   yes
  
# Test 2: Even-length array
   Starting array:   [1, 2, 3, 4]
   Expected result:   [4, 3, 2, 1]
   Actual output:   [4, 3, 2, 1]
   Did they match?   yes.

# Test 3: Single-element array
   Starting array:   [5]
   Expected result:   [5]
   Actual output:   [5]
   Did they match?   yes.

# Test 4: Additional array
   Starting array:   [-3, 5, 5, -8, 2]
   Expected result:   [2, -8, 5, 5, -3]
   Actual output:   [2, -8, 5, 5, -3]
   Did they match?   yes.

# Test 5: Final random array
   Starting array:   [46, 16, 46, 70, 69, 77, 93, 49, 14]
   Expected result:   [14, 49, 93, 77, 69, 70, 46, 16, 46]
   Actual output:   [14, 49, 93, 77, 69, 70, 46, 16, 46]
   Did they match?   yes.
  
# Corrections and Final Check
I checked my program to make sure the array reverses correctly using swaps. I also checked that the original random number generation was restored after completing the temporary tests. Before submitting, I compiled and ran the final program using C++17 to make sure it worked correctly.


# Explain Your Code
The left index starts at the beginning of the array, and the right index starts at the end. The program swaps their values and moves toward the middle until they meet or pass each other. First, it swaps 1 and 11, then it swaps 4 and 9. Changing the array means swapping the actual numbers, while printing it backward only displays the numbers in reverse order. I tested arrays with nine elements, four elements, and one element to make sure the program could reverse different array sizes correctly.
