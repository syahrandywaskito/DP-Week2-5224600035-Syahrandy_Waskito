#include "lib/GameSession.h"

GameSession::GameSession()
{
    table = std::make_unique<AlchemyTable>();
    ingredient = std::make_unique<Ingredient>(table.get());
}

void GameSession::Setup()
{
    std::cout << "[ROUND] current round : " << round << std::endl;
    ingredient->Setup();
}

void GameSession::Start()
{
    // Setup() -> PerformAction() -> ResolveSystem() -> UpdateState() -> Repeat

    while(!IsGameOver)
    {   
        Setup(); // digunakan untuk setup komponen sebelum game jalan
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
        // mengeluarkan kondisi dari loop input
        finishInput = true;
        ingredient->Put(inputSelecttion);
    }
    else if(action == "throw")
    {
        // throw digunakan untuk reset dari input
        finishInput = false;
        inputSelecttion = 0;
        ingredient->Throw();
    }
}

void GameSession::ResolveSystem()
{
    // resolve system digunakan untuk menghitung dan mengecek pola
    table->CheckPattern();
    table->Result();
}

void GameSession::UpdateState()
{
    table->Reset();
    round += 1;

    // update state digunakan untuk memperbarui state untuk loop berikutnya
    std::cout << "[NEXT ROUND] move to next round\n\n\n";
}
