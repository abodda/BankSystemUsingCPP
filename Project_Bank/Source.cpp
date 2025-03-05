#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cctype>
#include <fstream>
using namespace std;
void MainProgram();
enum enMainChoice {
	ShowClientLIst = 1,
	adddNewClient = 2,
	deleteClient = 3,
	updateClient = 4,
	findClient = 5,
	resetClients = 6,
	TransActions = 7,
	LogOut = 8,
	Quit = 9
};
void DisplayMainScreen() {
	system("cls");
	cout << "\n ******************************************************************************* \n";
	cout << "				Main Menue Screen		\n";
	cout << " ******************************************************************************* \n";

	cout << "\n			   (1)  ==> Display Client List.\n";
	cout << "			   (2)  ==> Add New Client.\n";
	cout << "			   (3)  ==> Delete Client.\n";
	cout << "			   (4)  ==> Update Client.\n";
	cout << "			   (5)  ==> Find Client.\n";
	cout << "			   (6)  ==> reset Clients.\n";
	cout << "			   (7)  ==> TransActions.\n";
	cout << "			   (8)  ==> Log out .\n";
	cout << "			   (9)  ==> Quit .\n";
}
enMainChoice ReadChoiceFromUser() {
	short choice;
	cout << "\n\nWhich of these would you like to start with ? (1 : 10) : ";
	cin >> choice;

	while (cin.fail() || choice > 10 || choice < 1) {
		cin.clear();
		cin.ignore(std::numeric_limits< std::streamsize> ::max(), '\n');
		cout << "\npls enter a valid choice (1 : 10) only \n";
		cin >> choice;

	}
	return enMainChoice(choice);
}
void GoBackToMainMenu() {
	cout << "\npress any key for getting to Main Menue...";
	system("pause>0");
	MainProgram();
}
void ShowClientList() {
	system("cls");
	cout << "\nClient List Screen Will be here..\n";
}
void AddNewClient() {
	system("cls");
	cout << "\nAdd new client Screen Will be here..\n";
}
void ResetClients() {
	system("cls");
	cout << "\nReset client Screen Will be here..\n";
}
void DeleteClient() {
	system("cls");
	cout << "\nDelete client Screen Will be here..\n";

}
void UpdateClient() {
	system("cls");
	cout << "\nUpdate client Screen Will be here..\n";
}
void FindClient() {
	system("cls");
	cout << "\nFind client Screen Will be here..\n";
}
void TranActionProgram() {
	system("cls");
	cout << "\nTranActionProgram Screen Will be here..\n";
}
void MainProgram() {
	system("cls");
	DisplayMainScreen();
	switch (ReadChoiceFromUser()) {
	case enMainChoice::ShowClientLIst:
		ShowClientList();
		GoBackToMainMenu();
		break;
	case enMainChoice::adddNewClient:
		AddNewClient();
		GoBackToMainMenu();
		break;
	case enMainChoice::resetClients:
		ResetClients();
		GoBackToMainMenu();
		break;
	case enMainChoice::deleteClient:
		DeleteClient();
		GoBackToMainMenu();
		break;
	case enMainChoice::updateClient:
			UpdateClient();
		GoBackToMainMenu();
		break;
	case enMainChoice::findClient:
			FindClient();
		GoBackToMainMenu();
		break;
	case enMainChoice::LogOut:
		break;
	case enMainChoice::TransActions:
			TranActionProgram();
			GoBackToMainMenu();
		break;
	case enMainChoice::Quit:
		exit(0);
	}
}
void LogInScreen() {
	system("cls");
	string UserName;
	string Pass;
	cout << "------------------------------\n";
	cout << "	Log in screen\n";
	cout << "------------------------------\n";
	while (true) {
		cout << "\nenter username : ";
		getline(cin >> ws, UserName);
		cout << "enter Password : ";
		getline(cin >> ws, Pass);
		if (UserName == "Admin" && Pass == "123") break;
		cout << "\nthere is no user with this user name !, try again ! \n\n";
	}
	MainProgram();
}
int main() {
	LogInScreen();
	return 0;
}