#pragma once

class Ingredient
{
    private:
        int selectedIngredient = 0;

    public:
        void Draw();
        void Suffle();
        void Seek();
        void Setup();
        void Put(int amount);
        void Throw();

        // helper
        void SetSelectedIngredient(int amount);
};