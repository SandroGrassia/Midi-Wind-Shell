/*
   Midi Wind Shell
   Author: Sandro Grassia (info@lillasampler.it)
*/

#pragma once
#include <algorithm>
#include <cstdint>

struct EEPROMMock
{
    uint8_t bytes[512];
    unsigned int writes = 0;
    EEPROMMock()
    {
        std::fill(bytes, bytes + sizeof(bytes), 0xFF);
    }
    uint8_t read(int address)
    {
        return bytes[address];
    }
    void update(int address, uint8_t value)
    {
        if (bytes[address] != value)
        {
            bytes[address] = value;
            ++writes;
        }
    }
};
static EEPROMMock EEPROM;
