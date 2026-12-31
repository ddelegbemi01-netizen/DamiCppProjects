// ProductApp.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "Game.h"
#include "player.h"
#include <iostream>
#include <limits>
#include "Enemy.h"



void displayMenu()
{
    std::cout << "\n=== C++ DUNGEON ===\n";
    std::cout << "1. Attack\n";
    std::cout << "2. Check stats\n";
    std::cout << "3. Run away\n";
    std::cout << "Choose an action: ";
}
void displayPlayerStats(const Player& combatPlayer)
{
    std::cout << "\n --- Player Stats --\n";
    std::cout << "Health:"
        << combatPlayer.getHealth()
        << '\n';

    std::cout << "Attack Power:"
        << combatPlayer.getAttackPower()
        << '\n';

}

bool fightGoblin(Player& combatPlayer, Enemy& goblin)
{
    std::cout << "you attack the Goblin\n";
    goblin.takeDamage(combatPlayer.getAttackPower());
    std::cout << "Goblin Health:"
        << goblin.getHealth()
        << '\n';
    if (goblin.getHealth() > 0)
    {
        std::cout << "The Goblin attacks you!\n";
        combatPlayer.takeDamage(goblin.getAttackPower());

        std::cout << "Your health: "
            << combatPlayer.getHealth()
            << '\n';

        if (combatPlayer.getHealth() <= 0)
        {
            std::cout << "You have been defeated!\n";
            std::cout << "GAME OVER\n";
        }
    }
    else
    {
        std::cout << "You defeated the Goblin!\n";
        std::cout << "VICTORY!\n";
        return false;

    }
    return combatPlayer.getHealth() > 0;
}
int main()

{
    Game game;
    game.run();

    Player combatPlayer;
    Enemy goblin;

    int choice;

    
    while (true)
    {

        displayMenu();
        if (!(std::cin >> choice))
        {
            if (std::cin.eof())
            {
                break; // no more input
            }
            std::cin.clear(); // reset the error
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard the bad text
            std::cout << "Please enter a number.\n";
            continue;
        }

        if (choice == 1)
        {
            if (!fightGoblin(combatPlayer, goblin))
            {
                break;
            }
        }
        else if (choice == 2)
        {
            displayPlayerStats(combatPlayer);
        }
       

        else if (choice == 3)
        {
            std::cout << "You ran away from the Goblin\n";
            break;
        }
        else
        {
            std::cout << "invalid choice!\n";
        }
    }

    return 0;
}
