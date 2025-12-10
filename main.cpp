#include <iostream>
#include <vector>

class Game
{
    public:

    private:
        void drawGame(int attemptsLeft)
        {
            if(attemptsLeft == 5)
            {
                std::cout << "    _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
            else if(attemptsLeft == 4)
            {
                std::cout << "   _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
            else if(attemptsLeft == 3)
            {
                std::cout << "   _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |    /|" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
            else if(attemptsLeft == 2)
            {
                std::cout << "   _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |    /|\\" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
            else if(attemptsLeft == 1)
            {
                std::cout << "   _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |    /|\\" << '\n';
                std::cout << "  |    /" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
            else if(attemptsLeft == 0)
            {
                std::cout << "   _____" << '\n';
                std::cout << "  |     |" << '\n';
                std::cout << "  |     O" << '\n';
                std::cout << "  |    /|\\" << '\n';
                std::cout << "  |    / \\" << '\n';
                std::cout << "  |" << '\n';
                std::cout << "  |" << '\n';
            }
        }
};


int main()
{
    Game game;
    
}