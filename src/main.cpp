#include <iostream>
#include <memory>
#include "lib/GameSession.h"

int main(int argc, char const *argv[])
{
    auto game = std::make_unique<GameSession>();

    game->Start();

    return 0;
}
