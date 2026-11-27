	#include "GameManager.h"

	void GameManager::Menu() {
		while (true) {
			system("cls");
			std::cout << "Bienvenue sur le jeu du PFC !\n";
			std::cout << "P: Play, Q: Quit, C: Credit\n";

			const char touche = static_cast<char>(std::toupper(static_cast<unsigned char>(im.GetKey())));

			switch (touche)
			{
			case 'P':
				Initialize();
				break;
			case 'Q':
				return;
			case 'C':
				Credit();
				break;
			default:
				break;
			}
		}
	}

	void GameManager::Initialize() {
		scorePlayer = 0;
		scoreBot = 0;
		draw = 0;

		rocks = 0;
		papers = 0;
		scissors = 0;

		Loop();
	}

	void GameManager::Credit() {
		std::cout << "========================================================================\n"
			<< "                          CREDITS DU PROJET                             \n"
			<< "========================================================================\n"
			<< "                                                                        \n"
			<< "   ______    _             _____   _  __     ____                       \n"
			<< "  |  ____|  | |           |_   _| | |/ /   |  __  |                     \n"
			<< "  | |__     | |             | |   | ' /    | |  | |                     \n"
			<< "  |  __|    | |             | |   |  <|    | |  | |                     \n"
			<< "  | |____   | |____   __   _| |_  | ._ \\   | |__| |                     \n"
			<< "  |______|  |______| |__| |_____| |_| \\_\\  | ____ |                     \n"
			<< "                                                                        \n"
			<< "========================================================================\n"
			<< "                     Developpe par EL_IKO                               \n"
			<< "========================================================================\n";
		system("pause");
	}

	void GameManager::PrintChoice(int index)
	{
		if (index == 1)
		{
			std::cout << "Pierre";
		}
		else if (index == 2)
		{
			std::cout << "Feuille";
		}
		else
		{
			std::cout << "Ciseaux";
		}
	}

	int GameManager::GetBotChoice(int rocks, int papers, int scissors) {
		int botChoice;
		int randomOrNot;

		randomOrNot = rand() % 11;

		if (randomOrNot >= 4) {
			if (rocks > papers && rocks > scissors) {
				botChoice = 2;
			}
			else if (papers > rocks && papers > scissors) {
				botChoice = 3;
			}
			else if (scissors > rocks && scissors > papers)
			{
				botChoice = 1;
			}
			else
			{
				botChoice = (rand() % 3) + 1;
			}
		}
		else
		{
			botChoice = (rand() % 3) + 1;
		}
		return botChoice;
	}

	void GameManager::Loop() {
		isRunning = true;

		while (isRunning) {
			int playerChoice = nm.AskNumber();
			int botChoice = GetBotChoice(rocks, papers, scissors);

			if (playerChoice == 1) {
				rocks++;
			}
			else if (playerChoice == 2) {
				papers++;
			}
			else {
				scissors++;
			}

			PrintChoice(playerChoice);
			std::cout << " vs ";
			PrintChoice(botChoice);
			std::cout << std::endl;

			if ((playerChoice == 1 && botChoice == 3) || (playerChoice == 2 && botChoice == 1) || (playerChoice == 3 && botChoice == 2))
			{
				scorePlayer++;
				std::cout << "Gagner !" << std::endl << std::endl;
			}
			else if (playerChoice == botChoice)
			{
				draw++;
				std::cout << "Egalite !" << std::endl << std::endl;
			}
			else
			{
				scoreBot++;
				std::cout << "Perdu !" << std::endl << std::endl;
			}

			std::cout << "Score : " << scorePlayer << " - " << scoreBot << std::endl;

			if ((scorePlayer >= 3 || scoreBot >= 3) && abs(scorePlayer - scoreBot) >= 2)
			{
				if (scorePlayer > scoreBot)
				{
					std::cout << "La partie est gagner" << std::endl << std::endl;
				}
				else
				{
					std::cout << "La partie est perdu" << std::endl << std::endl;
				}

				std::cout << "Victoire : " << scorePlayer << std::endl;
				std::cout << "Defaite : " << scoreBot << std::endl;
				std::cout << "Egalite : " << draw << std::endl;
				std::cout << "Pierre : " << rocks << std::endl;
				std::cout << "Papiers : " << papers << std::endl;
				std::cout << "Sciseaux : " << scissors << std::endl;
				system("pause");
				isRunning = false;
			}
		}
	}