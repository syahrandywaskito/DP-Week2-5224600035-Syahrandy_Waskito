#include "lib/GameSession.h"

void GameSession::Setup()
{
    ingredient->Suffle();
    ingredient->Draw();
}

void GameSession::Start()
{
    Setup(); // digunakan untuk setup komponen sebelum game jalan

    while(!IsGameOver)
    {
        do
        {
            PerformAction(); // mendapatkan input dari player
        } while (finishInput != true);
        
        ResolveSystem(); // menjalankan system di dalam gameplay 
        UpdateState(); // update state (Round, Stage, dll)
    }
}

void GameSession::PerformAction()
{
    // pilih kartu, kemudian jalankan action
    int inputSelecttion = 0;
    std::cout << "[INPUT] input ingredient (number) : "; std::cin >> inputSelecttion;
    ingredient->SetSelectedIngredient(inputSelecttion);

    std::string action;

    std::cout << "[CHOSE] type \"put\" to add in table\n";
    std::cout << "[CHOSE] type \"throw\" to remove selection\n";
    std::cout << ">> "; std::cin >> action;
    
    // pengecekan kondisi untuk mengakhiri input section
    if(action == "put")
    {
        finishInput = true;
        ingredient->Put(inputSelecttion);
    }
    else if(action == "throw")
    {
        finishInput = false;
        inputSelecttion = 0;
        ingredient->Throw();
    }
}

void GameSession::ResolveSystem()
{
    // resolve system digunakan untuk menghitung dan mengecek pola
    
}
