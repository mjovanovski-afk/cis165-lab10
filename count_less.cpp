#include <iostream>
#include <cstdlib>

int main()
{
    const int SIZE = 10;
    const int MIN_RAND = 1;
    const int MAX_RAND = 150;
    
    int values[SIZE];
    int target = 0;
    int belowCount = 0;
    
    for (int i=0;i<SIZE;i++) {
        values[i] = rand() % (MAX_RAND - MIN_RAND + 1)+MIN_RAND;
    }
    std::cout<<"Enter an integer target value: ";
    std::cin>>target;
    
    for (int i=0;i<SIZE;i++) {
        if (values[i] < target) {
            belowCount++;
        }
    }
    
    std::cout<<"Array Elements: ";
    for (int i=0;i<SIZE;i++) {
        std::cout<<values[i]<<" ";
    }
    std::cout<<"\n";
    
    std::cout<<"Target Value: "<<target<<"\n";
    std::cout<<"Count of values strictly below target: "<<belowCount<<"\n";
    
}