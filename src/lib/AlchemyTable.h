#pragma once
#include <iostream>

class AlchemyTable
{
    private:
        int tableIG = 0; // dari input
        long long totalValue = 0; // total value
        long long multiply = 0;

    public:
        // constructor
        AlchemyTable();

        void CheckPattern(); // kedepannya akan check pattern dari input
        void Combine(int mult); // kedepannya digunakan untuk menggabungkan input
        void AddToTable(int amount); // digunakan untuk memasukkan input
        void Reset();
        void Result(); // memunculkan text hasil perhitungan
};