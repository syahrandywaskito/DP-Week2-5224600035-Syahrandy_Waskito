#include "lib/AlchemyTable.h"

AlchemyTable::AlchemyTable()
{
    
}

void AlchemyTable::CheckPattern()
{
    // saat input bilangan prima maka dapat kesempatan combine
    // combine == multiply value (untuk sekarang)
    // multiply value itu berasal dari bilangan normal mulai dari 2

    std::cout << "[DEBUG] check table ingredient : " << tableIG << std::endl;

    switch (tableIG)
    {
    case 3:
        Combine(2);
        break;
    case 5:
        Combine(3);
        break;
    case 7:
        Combine(4);
        break;
    case 11:
        Combine(5);
        break;
    case 13:
        Combine(6);
        break;
    default:
        totalValue += tableIG;
    }

    std::cout << "[CHECK] checking pattern from input\n";
}

void AlchemyTable::Combine(int mult)
{
    std::cout << "[COMBINE] combine ingredient to get bigger point\n";
    totalValue = tableIG * mult;
    multiply = mult;
}

void AlchemyTable::AddToTable(int amount)
{
    std::cout << "[DEBUG] amount add to table : " << amount << std::endl;
    tableIG = amount;
    std::cout << "[DEBUG] table ingredient : " << tableIG << std::endl;
}

void AlchemyTable::Reset()
{
    tableIG = 0;
    totalValue = 0;
    multiply = 0;
}

void AlchemyTable::Result()
{
    std::cout << "[RESULT] ingredient : " << tableIG << " |  mult : " << multiply << std::endl;
    std::cout << "[RESULT] total : " << totalValue << std::endl;
}