#include "lib/Ingredient.h"

Ingredient::Ingredient(AlchemyTable* sharedTable) : table(sharedTable)
{
}

void Ingredient::Suffle()
{
    std::cout << "[SUFFLE] suffle pile of ingredient\n";
}

void Ingredient::Draw()
{
    std::cout << "[DRAW] draw card to hand\n";
}

void Ingredient::Seek()
{
    // digunakan untuk melihat tumpukan dari bahan
    std::cout << "[SEEK] seek pile of ingredient\n";
}

void Ingredient::Setup()
{
    // digunakan untuk setup ingredient setiap awal round
    Suffle();
    Draw();
}

void Ingredient::Put(int amount)
{
    // memasukkan ingredient ke dalam table

    std::cout << "[PUT] put ingredient to table\n";
    table->AddToTable(amount);
}

void Ingredient::Throw()
{
    // membuang selected ingredient yang dipilih
    selectedIngredient = 0;
    std::cout << "[THROW] move input to trash\n";
}

void Ingredient::SetSelectedIngredient(int amount)
{
    selectedIngredient = amount;
}
