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
        bool finishInput = false; // kondisi ketika pemain keluar dari input p

        // instance object 
        std::unique_ptr<Ingredient> ingredient;
        std::unique_ptr<AlchemyTable> table;
        
    public:
        // constructor
        GameSession();

        void Setup();
        void Start();
        void PerformAction();
        void ResolveSystem();
        void UpdateState();
};