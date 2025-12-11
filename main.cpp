#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

#define MAX_ATTEMPTS 6

class Game
{
    public:
        // constructor 
        Game()
        {
            srand(time(0));
            secretWord = getWord();
            currentWord = std::string(secretWord.length(),'_');
            attemptsLeft = MAX_ATTEMPTS;
        }

       void play()
        {
            while(attemptsLeft > 0)
            {
                char guess;
                std::cout<<"Enter a letter " <<'\n';
                std::cin>>guess;

                if(isalpha(guess))
                {
                    if(isGuessedLetter(guess, guessedletters))
                    {
                        std::cout << "You've entered this letter already " <<'\n';
                    }
                    else
                    {
                        bool found = updateWord(guess);

                        if(found)
                        {
                            std::cout << "You've entered a correct letter " <<'\n';
                            displayGameInfo();
                            if(currentWord == secretWord)
                            {
                                std::cout<<"You've guessed the word!" << '\n';
                                displayGameInfo();
                            }
                        }
                        else
                        {
                            std::cout<<"Incorrect guess " << '\n';
                            attemptsLeft--;
                            drawGame(attemptsLeft);
                        }
                    }
                }
                else
                {
                    std::cout<<"Enter a valid letter" << '\n';
                }
            }

            if(attemptsLeft = 0)
            {
                std::cout<<"Thanks for playing" <<'\n';
                std::cout<<"The word was " << secretWord;
            }
        }

    private:
        std::vector<char> guessedletters;
        std::string secretWord;
        std::string currentWord;
        int attemptsLeft;

        std::string getWord()
        {
            std::vector<std::string> words = {"labubu","diddyblud","mars","glasses"};
            int index = rand() % words.size();
            return words[index];
        }

        bool isGuessedLetter(char letter, std::vector<char>&guessedletters)
        {
            for(char c : guessedletters)
            {
                if(letter == c)
                {
                    return true;// letter was found
                }
            }
            return false; // letter not found, will be pushed back into the vector
        }

        bool updateWord(char letter)
        {
            bool found = false;
            for(int i = 0;i<secretWord.length();i++)
            {
                if(secretWord[i] == letter) // if index == guessed letter
                {
                    currentWord[i] = letter;
                    found = true;
                }

            }
            guessedletters.push_back(letter);
            return found;
        }

        void displayGameInfo()
        {
            std::cout<<"Word is " <<currentWord << '\n';
            std::cout<<"Attempts left is " << attemptsLeft << '\n';
            std::cout << "Guessed letters " << '\n';
            for(char c: guessedletters)
            {
                std::cout<<c << " ";
            }
            std::cout<<'\n';
        }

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
    game.play();
}