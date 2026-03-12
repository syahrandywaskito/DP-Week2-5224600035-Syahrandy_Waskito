#pragma once

class AlchemyTable
{
    private:
        int tableIG = 0;

    public:
        void CheckPattern();
        void Combine();
        void AddToTable(int amount);
};