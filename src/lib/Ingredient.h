#pragma once
#include "AlchemyTable.h"
#include <memory>
#include <iostream>

class Ingredient
{
    private:
        int selectedIngredient = 0;
        
        // instance object
        AlchemyTable* table;
        
    public:
        // constructor
        Ingredient(AlchemyTable* sharedTable);

        void Draw(); // digunakan untuk memunculkan kartu saat pertam start round
        void Suffle(); // mengacak kartu
        void Seek();
        void Setup();
        void Put(int amount); // dimasukkan ke dalam table
        void Throw();

        // helper
        void SetSelectedIngredient(int amount);
};