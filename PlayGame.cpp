//Rock Paper Scissors Game

#include <iostream>
using namespace std;

int player_counter = 0, computer_counter = 0, tie_counter = 0;

enum { ROCK = 1, PAPER = 2, SCISSORS = 3};

int ReadPositiveNumber(string message) //read and validate the number
{
    int num = 0;

    do
    {
        cout << message << endl;
        cin >> num;
    } while (num <= 0 || num > 10);
    return num;
}

int RandomNumber(int From, int To)
{
    // Function to generate a random number
    int randNum = rand() % (To - From + 1) + From;
    return randNum;
}

void WhoWon(int player_choice, int computer_choice)
{
    
    
    if (player_choice == computer_choice)
    {
        system("color 06"); //set console color to yello
        cout << "Tie" << endl;
        tie_counter++;
    }
    else if ((player_choice == ROCK && computer_choice == SCISSORS) || (player_choice == PAPER && computer_choice == ROCK) || (player_choice == SCISSORS && computer_choice == PAPER))
    {
        system("color A"); //set console color to green
        cout << "Player" << endl;
        player_counter++;
    }
    else
    {
        system("color 4"); //set console color to red
        cout << "\aComputer" << endl;
        computer_counter++;
    }
}

void ShowResult(int player_choice, int computer_choice)
{
    cout << "Player chose: ";
    switch (player_choice)
    {
    case ROCK:
        cout << "Rock" << endl;
        break;
    case PAPER:
        cout << "Paper" << endl;
        break;
    case SCISSORS:
        cout << "Scissors" << endl;
        break;
    }

    cout << "Computer chose: ";
    switch (computer_choice)
    {
    case ROCK:
        cout << "Rock" << endl;
        break;
    case PAPER:
        cout << "Paper" << endl;
        break;
    case SCISSORS:
        cout << "Scissors" << endl;
        break;
    }

    cout << "Round Winner: ";
    WhoWon(player_choice, computer_choice);
    cout << endl;}

void FinalResult(int num_of_games)
{
    cout << "\t\t\t**************************************************************************" << endl;
    cout << "\t\t\t\t\t\t  G a m e  O v e r !" << endl;
    cout << "\t\t\t**************************************************************************\n" << endl;
    cout << "\t\t\t\t+-+-+-+-+-+-+-+-+-+-+[Game Results]+-+-+-+-+-+-+-+-+-+-+\n" << endl;
    cout << "\t\t\tTotal rounds played: " << num_of_games << endl;
    cout << "\t\t\tPlayer wins: " << player_counter << endl;
    cout << "\t\t\tComputer wins: " << computer_counter << endl;
    cout << "\t\t\tTies: " << tie_counter << endl;
    if (player_counter > computer_counter)
        cout << "\t\t\tFinal Winner: " << "Player" << endl;
    else if (computer_counter > player_counter)
        cout << "\t\t\tFinal Winner: " << "Computer" << endl;
    else
        cout << "\t\t\tFinal Winner: " << "Tie" << endl;
    cout << "\n\t\t\t**************************************************************************" << endl;
}

void ChooseOption(int num_of_games)
{
    int player_choice, computer_choice;
    for (int i = 1; i <= num_of_games; i++)
    {
        cout << "################## Round [ " << i << " ]" << "begins! ##################" << endl;
        do
        { //validate the player input
        cout << "Choose your option: (1) Rock, (2) Paper, (3) Scissors: " << endl;
        cin >> player_choice;
        } while (player_choice < 1 || player_choice > 3);
        
        computer_choice = RandomNumber(1, 3);
        
        ShowResult(player_choice, computer_choice);
    }
    FinalResult(num_of_games);
}

void StartGame()
{
    char choice = 0;

    system("cls");
    system("color 07"); //set console color to defult
    player_counter = 0, computer_counter = 0, tie_counter = 0;
    cout << "Welcome to Rock Paper Scissors Game!" << endl;
    ChooseOption(ReadPositiveNumber("Enter the number of rounds from 1 to 10: "));

    cout << "Do you want to play again? (y/n)" << endl;
    cin >> choice;
    cin.ignore();

    if (choice == 'y' || choice == 'Y') 
        StartGame();
}

int main()
{
    srand((unsigned)time(NULL));
    StartGame();
    
	return 0;
}
