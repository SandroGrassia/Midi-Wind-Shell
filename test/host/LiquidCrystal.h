/*
   Midi Wind Shell
   Author: Sandro Grassia (info@lillasampler.it)
*/

#pragma once
#include <cstdint>

struct LiquidCrystal
{
    int bar_pixels = 0;
    LiquidCrystal(int, int, int, int, int, int, int)
    {
    }
    void begin(int, int)
    {
    }
    void createChar(int, uint8_t *)
    {
    }
    void clear()
    {
    }
    void setCursor(int, int)
    {
    }
    template <class T>
    void print(T)
    {
    }
    void write(int value)
    {
        bar_pixels += value;
    }
};
