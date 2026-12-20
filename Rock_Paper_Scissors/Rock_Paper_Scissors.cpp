

#include <iostream>
#include <cstdlib>
using namespace std;

enum GameChoice { Stone = 1, Paper = 2, Scissor = 3 };
enum Winner { Player = 1, Computer = 2, Draw = 3 };

struct RoundInfo
{
    GameChoice PlayerChoice;
    GameChoice ComputerChoice;
    short RoundNumber = 0;
    Winner WinnerRound;
    string WinnerName = "";
};

struct GameResults
{
    short GameRound = 0;
    short PlayerWonTimes = 0;
    short ComputerWonTimes = 0;
    short DrawTimes = 0;
    Winner WinnerGame;
    string WinnerName = "";
};

int RandomNumberInRange(int From, int To)
{
    return rand() % (To - From + 1) + From;
}

short ReadHowManyRounds()
{
    short NumofRounds = 0;
    do
    {
        cout << "How many rounds 1 to 10? \n";
        cin >> NumofRounds;

    } while (NumofRounds < 1 || NumofRounds > 10);

    return NumofRounds;
}


Winner WhoWonTheRound(RoundInfo roundInfo)
{
    if (roundInfo.PlayerChoice == roundInfo.ComputerChoice)
        return Draw;

    switch (roundInfo.ComputerChoice)
    {
    case Stone:
        if (roundInfo.PlayerChoice == Scissor)
            return Computer;
        break;

    case Paper:
        if (roundInfo.PlayerChoice == Stone)
            return Computer;
        break;
    case Scissor:
        if (roundInfo.PlayerChoice == Paper)
            return Computer;
        break;
    }

    return Player;
}

Winner WhoWonTheGame(short PlayerWonTimes, short ComputerWonTimes)
{
    if (PlayerWonTimes > ComputerWonTimes)
        return Player;

    else if (ComputerWonTimes > PlayerWonTimes)
        return Computer;

    else
        return Draw;
}

GameChoice ReadPlayerChoice()
{
    short PlayerChoice = 0;
    do
    {
        cout << "Your Choice : [1]: Stone, [2]: Paper, [3]: Scissor ? ";
        cin >> PlayerChoice;

    } while (PlayerChoice < 1 || PlayerChoice > 3);

    return (GameChoice)PlayerChoice;
}

GameChoice GetComputerChoice()
{
    return (GameChoice)RandomNumberInRange(1, 3);
}

string WinnerName(Winner winner)
{
    switch (winner)
    {
    case Player:
        return "Player";

    case Computer:
        return "Computer";

    default:
        return "No Winner";
    }
}

string ChoiceName(GameChoice gameChoice)
{
    switch (gameChoice)
    {
    case Stone:
        return "Stone";

    case Paper:
        return "Paper";

    default:
        return "Scissor";
    }
}

string Tabs(short NumofTabs)
{
    string t = "\t";
    for (int i = 1; i < NumofTabs; i++)
    {
        t = t + "\t";
    }
    return t;
}

void SetWinnerScreenColor(Winner winner)
{
    if (winner == Player)
        system("color 2F");

    else if (winner == Computer)
    {
        system("color 4F");
        cout << "\a";
    }

    else
        system("color 6F");
}

GameResults FinalResults(short GameRound, short PlayerWonTimes, short ComputerWonTimes,
    short DrawTimes)
{
    GameResults gameResults;
    gameResults.GameRound = GameRound;
    gameResults.ComputerWonTimes = ComputerWonTimes;
    gameResults.PlayerWonTimes = PlayerWonTimes;
    gameResults.DrawTimes = DrawTimes;
    gameResults.WinnerGame = WhoWonTheGame(PlayerWonTimes, ComputerWonTimes);
    gameResults.WinnerName = WinnerName(gameResults.WinnerGame);

    return gameResults;
}


void PrintRoundResult(RoundInfo roundInfo)
{
    cout << "______________________Round [" << roundInfo.RoundNumber << "]_____________\n\n";
    cout << "Player   Choice: " << ChoiceName(roundInfo.PlayerChoice) << endl;
    cout << "Computer Choice: " << ChoiceName(roundInfo.ComputerChoice) << endl;
    cout << "Round Winner   : [" << roundInfo.WinnerName << "]" << endl;
    cout << "____________________________________________\n\n";
    SetWinnerScreenColor(roundInfo.WinnerRound);
}

GameResults PlayGame(short HowManyRounds)
{
    RoundInfo roundInfo;

    short PlayerWonTimes = 0, ComputerWonTimes = 0, DrawTimes = 0;
    for (int GameRound = 1; GameRound <= HowManyRounds; GameRound++)
    {
        cout << "Round [" << GameRound << "] begins: \n\n";
        roundInfo.RoundNumber = GameRound;
        roundInfo.PlayerChoice = ReadPlayerChoice();
        roundInfo.ComputerChoice = GetComputerChoice();
        roundInfo.WinnerRound = WhoWonTheRound(roundInfo);
        roundInfo.WinnerName = WinnerName(roundInfo.WinnerRound);
        PrintRoundResult(roundInfo);

        if (roundInfo.WinnerRound == Player)
            PlayerWonTimes++;

        else if (roundInfo.WinnerRound == Computer)
            ComputerWonTimes++;

        else
            DrawTimes++;
    }
    return FinalResults(HowManyRounds, PlayerWonTimes, ComputerWonTimes, DrawTimes);
}

char AskToPlayAgain()
{
    char PlayerChoice;
    do
    {
        cout << Tabs(3) << "Do you want to play again? Y/N ? ";
        cin >> PlayerChoice;
        PlayerChoice = toupper(PlayerChoice);

    } while (PlayerChoice != 'N' && PlayerChoice != 'Y');

    return PlayerChoice;
}

void ResetScreen()
{
    system("cls");
    system("color 07");

}

void ShowGameOver()
{
    cout << Tabs(3) << "________________________________________________________________\n\n";
    cout << Tabs(3) << "                          +++ Game Over +++ \n\n";
    cout << Tabs(3) << "________________________________________________________________\n\n";
}

void ShowFinalResults(GameResults gameResults)
{
    cout << Tabs(3) << "_______________________[Game Results]___________________________________\n\n";
    cout << Tabs(3) << "Game Round          : " << gameResults.GameRound << endl;
    cout << Tabs(3) << "Player won times    : " << gameResults.PlayerWonTimes << endl;
    cout << Tabs(3) << "Computer won times  : " << gameResults.ComputerWonTimes << endl;
    cout << Tabs(3) << "Draw times          : " << gameResults.DrawTimes << endl;
    cout << Tabs(3) << "Final winner        : " << gameResults.WinnerName << endl;
    cout << Tabs(3) << "_________________________________________________________________________\n\n";
}

void StartTheGame()
{
    char PlayAgain;
    do
    {
        ResetScreen();
        GameResults gameResults = PlayGame(ReadHowManyRounds());
        ShowGameOver();
        ShowFinalResults(gameResults);
        PlayAgain = AskToPlayAgain();

    } while (PlayAgain == 'Y');
}

int main()
{
    srand((unsigned)time(NULL));
    StartTheGame();
}

