/*
Black Jack program to showcase Data handling, statistics, and probability

Black Jack Rules-
    Object of game: Dealer vs User, closes to 21 without going over.
    -Cards-


    Total Cards: 52 -not including joker
    -4 Suits(Spades, Hearts, Diamond, Clubs)
    -13 Cards each, Ace-10, Jack, Queen, King
    -2 Colors, 26 Black (Clubs, Spades), 26 Red (Hearts & Diamonds)


    -Points-
    Face cards = 10(king, queen, jacks)
    Ace = 1 or 11(Default 11. but if goes over 21 it turns to 1)
    Number Cards = pip value(2-10)

    2: [12] [21] 2 Unique ways

    3: [123 132] [231 213] [321 312] 6 Unique ways

    4: [1234 1243 1324 1342 1423 1432] [2134 2143 2341 2314 2431 2413]
       [3124 3142 3241 3214 3412 3421] [4123 4132 4231 4213 4312 4321] 24 Unique ways
*/







#include <stdio.h>
#include <math.h>
#include <stdlib.h>

//Creating the number unique set order of cards
unsigned long* pCardUniqueorders(){
    unsigned long LocalSet = 1;
    unsigned long* UniqueSet = &LocalSet;

    for(int i=1; i<=52; i++){
        LocalSet = LocalSet * i;
    }
    return UniqueSet;
}


//unsigned long* punfavor

int main(){
    unsigned long *i = pCardUniqueorders();
    printf("%lu", *i);
    return 0;
}