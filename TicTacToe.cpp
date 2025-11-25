#include <iostream>

// 1 For X
// 2 For O
int board[3][3] = {0};

bool game = true;

void clear_screen()
{
    // Clear the console screen
    std::cout << "\033[2J\033[1;1H";
}

void place_mark(int player, int position)
{
    if (board[(position - 1) / 3][(position - 1) % 3] == 0)
    {
        board[(position - 1) / 3][(position - 1) % 3] = player;
    }
    else
    {
        std::cout << "Position already taken. Try Again." << std::endl;
    }
}

void check_win_conditions()
{
    // There are three different win conditions:
    // Horizontal, Vertical, and Diagonal
    // Horizontal should check each row for three of the same mark

    // Check Horizontal Win
    for (size_t i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != 0)
        {
            game = false;
            std::cout << "Player " << board[i][0] << " wins!" << std::endl;
        }
    }

    // Check Vertical Win
    for (size_t i = 0; i < 3; i++)
    {
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != 0)
        {
            game = false;
            std::cout << "Player " << board[0][i] << " wins!" << std::endl;
        }
    }

    // Check Diagonal Win
    // [0][0], [1][1], [2][2]
    // [0][2], [1][1], [2],[0]
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != 0)
    {
        game = false;
        std::cout << "Player " << board[0][0] << " wins!" << std::endl;
    }

    if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != 0)
    {
        game = false;
        std::cout << "Player " << board[0][2] << " wins!" << std::endl;
    }
}

void print_board()
{
    std::cout << "Tic Tac Toe Board" << std::endl;

    // Check the board state and print accordingly

    for (size_t i = 0; i < 3; i++)
    {
        for (size_t j = 0; j < 3; j++)
        {
            if (board[i][j] == 1)
            {
                if (j == 2)
                {
                    std::cout << "|  X  |";
                    break;
                }
                std::cout << "|  X  ";
            }
            else if (board[i][j] == 2)
            {
                if (j == 2)
                {
                    std::cout << "|  O  |";
                    break;
                }
                std::cout << "|  O  ";
            }
            else
            {
                if (j == 2)
                {
                    std::cout << "| [" << (i * 3 + j + 1) << "] |";
                    break;
                }
                std::cout << "| [" << (i * 3 + j + 1) << "] ";
            }
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;
}

int get_user_input()
{
    int input;
    std::cout << "Enter a number between 1 and 9: ";
    std::cin >> input;
    return input;
}

// TODO:
// [ ]: Implement game loop
//  [x]: Implement the player turns
//  [x]: Implement marking the board
//  [x]: Declare a 2D Array that represents the board to get all of the win conditions
//  [ ]: Implement the win conditions

int main()
{
    int current_player = 1; // 1 for X and 2 for O
    int current_input = 0;
    int count = 0;
    while (game == true)
    {
        print_board();
        current_input = get_user_input();
        std::cout << "User selected position: " << current_input << std::endl;
        place_mark(current_player, current_input);
        print_board();
        current_player = (current_player == 1) ? 2 : 1;
        check_win_conditions();
        count++;

        if (count == 9)
        {
            game = false;
        }
    }

    return 0;
}
