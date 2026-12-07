#include <iostream>
#include <cstdlib>

int main()
{
    const int SIZE = 5;
    const int MIN_RAND = 1;
    const int MAX_RAND = 100;
    
    int values[SIZE];
    
    for(int i=0; i<SIZE; i++) {
        values[i] = rand() % (MAX_RAND - MIN_RAND + 1) + MIN_RAND;
    }
    
    int smallest = values[0];
    int largest = values [0];
    
    for (int i=1;i<SIZE; i++) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if(values[i] > largest) {
            largest = values[i];
        }
    }
    
    std::cout<<"Array Elements: ";
    for (int i=0;i<SIZE; i++) {
        std::cout<<values[i] <<" ";
    }
    std::cout<<"\n";
    
    std::cout<<"Smallest Value: "<<smallest<<"\n";
    std::cout<<"Largest Value: "<<largest<<"\n";

    return 0;
}