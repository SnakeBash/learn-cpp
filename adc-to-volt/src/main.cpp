#include <stdio.h>
#include <iostream>

#include "data.h"

int main()
{
    printf("Welcome to ADC to Volt converter! \n");
    
    Data oData {};

    bool bInvalid{true};

    uint64_t uiValue{0};

    while(bInvalid)
    {
        printf("Enter a number between 0 and %d : ", DATA_SIZE);

        std::cin >> uiValue;

        if(uiValue > DATA_SIZE || uiValue < 0)
        {
            printf("Invalid value!\n");
            
            continue;
        }

        bInvalid = false;

        oData.SetADC(uiValue);
    }

    printf("ADC value of %d, if Volt value of %f\n", uiValue, oData.ConvertToVolt());

    return 0;
}