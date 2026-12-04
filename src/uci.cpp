#include <iostream>
#include <string>

int UciLoop() {
    std::string command;

    while (std::getline(std::cin, command)) {

        if (command == "uci") {
            std::cout << "id name VoidFish" << std::endl;
            std::cout << "id author piratesboys" << std::endl;
            std::cout << "uciok" << std::endl;
        }

        else if (command == "isready") {
            std::cout << "readyok" << std::endl;
        }

        else if (command == "ucinewgame") {
            // To be configured later
        }

        else if (command.rfind("position", 0) == 0) {
            // To be configured later   
        }

        else if (command.rfind("go", 0) == 0) {
            // To be configured later
            std::cout <<"bestmove e2e4" << std::endl;
        }
        
        else if (command == "quit") {
            break;
        }

    }
    return 0;
}
