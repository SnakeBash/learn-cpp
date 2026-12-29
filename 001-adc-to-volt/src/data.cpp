#include "data.h"

float Data::ConvertToVolt()
{
    m_uiVolt = (static_cast<float>(m_uiADC) / DATA_SIZE) *  MAX_VOLT;
    return m_uiVolt;
}