#include <iostream>
#include <stdint.h>
#include <string>

#define UPPER_BOUND 100

int main()
{
    std::cout << ("Welcome to FizzBuz\n");

    uint8_t uiIndex {1};

    while(uiIndex <= UPPER_BOUND)
    {
        if(uiIndex % 15 == 0)
        {
            std::cout << ("FizzBuzz\n");
        }
        else if(uiIndex % 3 == 0)
        {
            std::cout << ("Fizz\n");
        }
        else if(uiIndex % 5 == 0)
        {
            std::cout << ("Buzz\n");
        }
        else
        {
            std::cout << std::to_string(uiIndex) <<"\n";
        }

        uiIndex++;
    }

    return 0;
}