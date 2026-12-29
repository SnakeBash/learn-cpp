#ifndef DATA_H
#define DATA_H

#include <stdint.h>

#define DATA_SIZE 4095
#define MAX_VOLT 3.3f

struct Data
{
    public:

    void SetADC(const uint64_t uiValue) 
    {m_uiADC = uiValue > DATA_SIZE ? DATA_SIZE : uiValue;}

    float ConvertToVolt();

    private:

    uint64_t m_uiADC{0};
    float   m_uiVolt{0};
};

#endif