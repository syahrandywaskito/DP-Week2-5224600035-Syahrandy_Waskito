#pragma once

#include "Ingredient.h"
#include "AlchemyTable.h"
#include <iostream>
#include <memory>
#include <string>

class GameSession
{
    private:
        bool IsGameOver = false;
        int round = 1;
        bool finishInput = false;

        // instance object 
        std::unique_ptr<Ingredient> ingredient;
        std::unique_ptr<AlchemyTable> table;
        
    public:
        void Setup();
        void Start();
        void PerformAction();
        void ResolveSystem();
        void UpdateState();
};