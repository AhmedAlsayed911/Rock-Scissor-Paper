#include <iostream>
using namespace std;
enum enGameStatus
{
	UserWin = 1,ComputerWin =2,Draw =3
};
enum enChoice {
	Rock=1,Scissor=2,Paper=3
};
void ScoreBoard(short UserScore, short ComputerScore)
{
	cout << "\n-----------------------------------";
	cout << "\nYour Score: " << UserScore << " | Computer Score: " << ComputerScore;
	cout << "\n-----------------------------------\n";
}
short RandomNumber(short from, short to)
{
	short RandNum = rand() % (to - from + 1) + from;
	return RandNum;
}
short AskingForNumberOfRounds()
{
	int num;
	do
	{
		cout << "Enter the number of rounds you want : ";
		cin >> num;
	} while (num > 10 || num <= 0);
	return num;
}
enChoice AskingForUserChoice()
{
	short UserChoice;
	do
	{
		cout << "\n✋ What's Your Choice?";
		cout << "\n   [1] Rock 🪨";
		cout << "\n   [2] Scissor ✂️";
		cout << "\n   [3] Paper 📄";
		cout << "\n👉 Enter your choice: ";
		cin >> UserChoice;
	} while (UserChoice > 3 || UserChoice <= 0);
	if (UserChoice == 1)
	{
		return enChoice::Rock;
	}
	if (UserChoice == 2)
	{
		return enChoice::Scissor;
	}
	if (UserChoice==3)
	{
		return enChoice::Paper;
	}
}
enChoice AskingComputerChoice()
{
	short ComputerChoice = RandomNumber(1, 3);
	if (ComputerChoice == 1)
	{
		return enChoice::Rock;
	}
	if (ComputerChoice == 2)
	{
		return enChoice::Scissor;
	}
	if (ComputerChoice == 3)
	{
		return enChoice::Paper;
	}
}
enGameStatus Rules(enChoice UserChoice, enChoice ComputerChoice)
{
	if (UserChoice == ComputerChoice)
	{
		return enGameStatus::Draw;
	}
	else	if (UserChoice == enChoice::Paper && ComputerChoice == enChoice::Rock)
	{
		return enGameStatus::UserWin;
	}
	else	if (UserChoice == enChoice::Rock && ComputerChoice == enChoice::Scissor)
	{
		return enGameStatus::UserWin;
	}
	else	if (UserChoice == enChoice::Scissor && ComputerChoice == enChoice::Paper)
	{
		return enGameStatus::UserWin;
	}
	else
	{
		return enGameStatus::ComputerWin;
	}

}
void CheckRound(enChoice UserChoice,enChoice ComputerChoice,short &UserScore,short &ComputerScore)
{
	enGameStatus status = Rules(UserChoice, ComputerChoice);
	if (status == enGameStatus::UserWin)
	{
		UserScore++;
		cout << "\nYou Win This round :)";
	}
	else if (status == enGameStatus::ComputerWin)
	{
		ComputerScore++;
		cout << "\nComputer win This round :(";
	}
	else if (status == enGameStatus::Draw)
	{
		cout << "\nIt's Draw!!";
	}
	ScoreBoard(UserScore, ComputerScore);

}
void CheckWinner(short UserScore, short ComputerScore)
{
	if (UserScore > ComputerScore)
		cout << "\n\nYou are the overall winner! 🏆";
	else if (ComputerScore > UserScore)
		cout << "\n\nComputer wins the game! 💻";
	else
		cout << "\n\nIt's a tie overall! 🤝";

}
void ComputerChoiceFunction(enChoice ComputerChoice)
{
	if (ComputerChoice == enChoice::Paper)
	{
		cout << "\nComputer Choice is Paper.";
	}
	if (ComputerChoice == enChoice::Rock)
	{
		cout << "\nComputer Choice is Rock.";
	}
	if (ComputerChoice == enChoice::Scissor)
	{
		cout << "\nComputer Choice is Scissor.";
	}
}
void StartRound(short rounds)
{
	enChoice UserChoice;
	enChoice ComputerChoice;
	short UserScore = 0, ComputerScore = 0;

	for (int i = 1; i <= rounds ; i++)
	{
		cout << "\n\n--------------------";
		cout << "\n\tRound #" <<i ;
		cout << "\n--------------------";
		UserChoice = AskingForUserChoice();
		ComputerChoice = AskingComputerChoice();
		ComputerChoiceFunction(ComputerChoice);
		CheckRound(UserChoice, ComputerChoice,UserScore,ComputerScore);
		cout << "\n========================\n";
	}
	CheckWinner(UserScore, ComputerScore);
}
void Game()
{
	char choice ;
	do
	{
		system("cls");
		short rounds = AskingForNumberOfRounds();
		StartRound(rounds);
		cout << "\nDo You Want to Play Again (y/n)?\n";
		cin >> choice;
	} while (choice == 'y' || choice == 'Y');

}
int main()
{
	srand(unsigned(time(NULL)));
	Game();
}
