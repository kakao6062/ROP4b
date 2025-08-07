#include <iostream>
#include <random>
#include <fstream>
#include <string>

enum hand { ROCK, PAPER, SCISSORS, NOHAND };

void print_flag()
{
    std::ifstream file("flag.txt");
    std::string line;

    while(std::getline(file, line))
    {
        std::cout << line << std::endl;
    }

    return;
}

int get_computer_hand()
{
    static std::mt19937 gen(std::random_device{}());
    static std::uniform_int_distribution<int> dist(ROCK, SCISSORS);
    return dist(gen);
}

std::string hand_to_string(int h)
{
    switch(h)
    {
        case ROCK: return "ROCK";
        case PAPER: return "PAPER";
        case SCISSORS: return "SCISSORS";
        default: return "INVALID";
    }
}

bool judge(int player_hand, int computer_hand)
{
    if (player_hand == ROCK && computer_hand == SCISSORS)
        return true;
    if (player_hand == PAPER && computer_hand == ROCK)
        return true;
    if (player_hand == SCISSORS && computer_hand == PAPER)
        return true;
    
    return false;
}

void setup()
{
    setbuf(stdout, nullptr);
    setbuf(stdin, nullptr);
    setbuf(stderr, nullptr);
}

int main()
{
    setup();
    int count = 0;
    while(count < 50)
    {
        int player_hand = NOHAND;
        int computer_hand = get_computer_hand();
        std::string computer_hand_str = hand_to_string(computer_hand);

        std::cout << "Computer's hand: " << computer_hand_str << std::endl;
        std::cout << "Enter your hand (0: ROCK, 1: PAPER, 2: SCISSORS): " << std::endl;

        int input;
        std::cin >> input;

        if (input < ROCK || input > SCISSORS)
        {
            std::cout << "Invalid input. Please enter 0, 1, or 2." << std::endl;
            continue;
        }
        player_hand = static_cast<hand>(input);

        if (judge(player_hand, computer_hand))
        {
            printf("You win!\n");
            count++;
        }
        else
        {
            printf("You lose!\n");
            return -1;
        }
    }

    std::cout << "You win 50 times! Here is your flag: ";
    print_flag();
    return 0;
}
