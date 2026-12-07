Lab 10: Array Extremes and Counting Values
Course Section: CIS-165-B030

1. Initial Plan
Program 1 (array_min_max.cpp): Declare an integer array values of size 5 and populate it with random integers from 1 to 100 using rand() and a for loop. Set smallest and largest to values[0]. Loop from index 1 to 4, updating smallest if values[i] < smallest and largest if values[i] > largest. Display the full array, smallest, and largest.

Program 2 (count_less.cpp): Declare const int SIZE = 10 and an integer array values[SIZE]. Populate it with random integers from 1 to 150 using rand() and a for loop. Prompt the user for target, initialize belowCount = 0, and loop from index 0 to 9, incrementing belowCount whenever values[i] < target. Display the array, target, and belowCount.

2. Compile and Run Instructions
Run each program separately in OnlineGDB:
1. Open https://www.onlinegdb.com/
2. Set the Language dropdown in the top-right corner to C++17.
3. Paste the contents of array_min_max.cpp into main.cpp and click Run (or press F9).
4. Clear the editor, paste the contents of count_less.cpp, click Run, and enter an integer target when prompted in the console.
