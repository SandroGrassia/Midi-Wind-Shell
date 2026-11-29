/*
   Midi Wind Shell
   Author: Sandro Grassia (info@lillasampler.it)
*/
#pragma once
#include <Arduino.h>

// The played root (0) is implicit; unused interval slots are zero.
struct Chord
{
    uint8_t count;
    int8_t intervals[3];
};

constexpr Chord chord[] = {
    {1, {0, 0, 0}}, // 0: Single note
    {2, {1, 0, 0}}, // 1: Minor second
    {2, {2, 0, 0}}, // 2: Major second
    {2, {3, 0, 0}}, // 3: Minor third
    {2, {4, 0, 0}}, // 4: Major third
    {2, {5, 0, 0}}, // 5: Perfect fourth
    {2, {6, 0, 0}}, // 6: Tritone
    {2, {7, 0, 0}}, // 7: Perfect fifth
    {2, {8, 0, 0}}, // 8: Minor sixth
    {2, {9, 0, 0}}, // 9: Major sixth
    {2, {10, 0, 0}}, // 10: Minor seventh
    {2, {11, 0, 0}}, // 11: Major seventh
    {2, {12, 0, 0}}, // 12: Octave
    {3, {4, 7, 0}}, // 13: Major - root position
    {3, {-8, -5, 0}}, // 14: Major - inversion 1
    {3, {4, -5, 0}}, // 15: Major - inversion 2
    {3, {3, 7, 0}}, // 16: Minor - root position
    {3, {-9, -5, 0}}, // 17: Minor - inversion 1
    {3, {3, -5, 0}}, // 18: Minor - inversion 2
    {3, {3, 6, 0}}, // 19: Diminished - root position
    {3, {-9, -6, 0}}, // 20: Diminished - inversion 1
    {3, {3, -6, 0}}, // 21: Diminished - inversion 2
    {3, {4, 8, 0}}, // 22: Augmented - root position
    {3, {-8, -4, 0}}, // 23: Augmented - inversion 1
    {3, {4, -4, 0}}, // 24: Augmented - inversion 2
    {3, {2, 7, 0}}, // 25: Sus2 - root position
    {3, {-10, -5, 0}}, // 26: Sus2 - inversion 1
    {3, {2, -5, 0}}, // 27: Sus2 - inversion 2
    {3, {5, 7, 0}}, // 28: Sus4 - root position
    {3, {-7, -5, 0}}, // 29: Sus4 - inversion 1
    {3, {5, -5, 0}}, // 30: Sus4 - inversion 2
    {4, {4, 7, 10}}, // 31: Dominant seventh - root position
    {4, {-8, -5, -2}}, // 32: Dominant seventh - inversion 1
    {4, {4, -5, -2}}, // 33: Dominant seventh - inversion 2
    {4, {4, 7, -2}}, // 34: Dominant seventh - inversion 3
    {4, {4, 7, 11}}, // 35: Major seventh - root position
    {4, {-8, -5, -1}}, // 36: Major seventh - inversion 1
    {4, {4, -5, -1}}, // 37: Major seventh - inversion 2
    {4, {4, 7, -1}}, // 38: Major seventh - inversion 3
    {4, {3, 7, 10}}, // 39: Minor seventh - root position
    {4, {-9, -5, -2}}, // 40: Minor seventh - inversion 1
    {4, {3, -5, -2}}, // 41: Minor seventh - inversion 2
    {4, {3, 7, -2}}, // 42: Minor seventh - inversion 3
    {4, {3, 7, 11}}, // 43: Minor major seventh - root position
    {4, {-9, -5, -1}}, // 44: Minor major seventh - inversion 1
    {4, {3, -5, -1}}, // 45: Minor major seventh - inversion 2
    {4, {3, 7, -1}}, // 46: Minor major seventh - inversion 3
    {4, {3, 6, 10}}, // 47: Half-diminished seventh - root position
    {4, {-9, -6, -2}}, // 48: Half-diminished seventh - inversion 1
    {4, {3, -6, -2}}, // 49: Half-diminished seventh - inversion 2
    {4, {3, 6, -2}}, // 50: Half-diminished seventh - inversion 3
    {4, {3, 6, 9}}, // 51: Diminished seventh - root position
    {4, {-9, -6, -3}}, // 52: Diminished seventh - inversion 1
    {4, {3, -6, -3}}, // 53: Diminished seventh - inversion 2
    {4, {3, 6, -3}}, // 54: Diminished seventh - inversion 3
    {4, {4, 7, 9}}, // 55: Major sixth - root position
    {4, {-8, -5, -3}}, // 56: Major sixth - inversion 1
    {4, {4, -5, -3}}, // 57: Major sixth - inversion 2
    {4, {4, 7, -3}}, // 58: Major sixth - inversion 3
    {4, {3, 7, 9}}, // 59: Minor sixth - root position
    {4, {-9, -5, -3}}, // 60: Minor sixth - inversion 1
    {4, {3, -5, -3}}, // 61: Minor sixth - inversion 2
    {4, {3, 7, -3}}, // 62: Minor sixth - inversion 3
    {4, {5, 7, 10}}, // 63: Seventh sus4 - root position
    {4, {-7, -5, -2}}, // 64: Seventh sus4 - inversion 1
    {4, {5, -5, -2}}, // 65: Seventh sus4 - inversion 2
    {4, {5, 7, -2}}, // 66: Seventh sus4 - inversion 3
    {4, {4, 6, 10}}, // 67: Dominant seventh flat five - root position
    {4, {-8, -6, -2}}, // 68: Dominant seventh flat five - inversion 1
    {4, {4, -6, -2}}, // 69: Dominant seventh flat five - inversion 2
    {4, {4, 6, -2}}, // 70: Dominant seventh flat five - inversion 3
};
constexpr int chord_count = sizeof(chord) / sizeof(chord[0]);

// LiquidCrystal.h allows up to 8 custom carachters
// 1
uint8_t char_10000[8] = {
    0b10000,
    0b10000,
    0b10000,
    0b10000,
    0b10000,
    0b10000,
    0b10000,
    0b00000};

// 2
uint8_t char_11000[8] = {
    0b11000,
    0b11000,
    0b11000,
    0b11000,
    0b11000,
    0b11000,
    0b11000,
    0b00000};

// 3
uint8_t char_11100[8] = {
    0b11100,
    0b11100,
    0b11100,
    0b11100,
    0b11100,
    0b11100,
    0b11100,
    0b00000};

// 4
uint8_t char_11110[8] = {
    0b11110,
    0b11110,
    0b11110,
    0b11110,
    0b11110,
    0b11110,
    0b11110,
    0b00000};

// 5
uint8_t char_11111[8] = {
    0b11111,
    0b11111,
    0b11111,
    0b11111,
    0b11111,
    0b11111,
    0b11111,
    0b00000};
