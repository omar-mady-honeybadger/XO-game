#include <iostream>
using namespace std;
int inputChecker(string num) {
	int ret = 0;
	while (num != "1" && num != "2" && num != "3" && num != "4") {
		cout << endl << "wrong input! try number from 1 to 4: "; cin >> num;}
	if (num == "1") ret = 0;
	else if (num == "2") ret = 1;
	else if (num == "3") ret = 2;
	else if (num == "4") ret = 3;
	return ret;
}
int main() {
label: system("CLS");
	string player[2], winner, inputCheck;
	cout << "player 1 name (X): "; cin >> player[0];
	cout << "player 2 name (O): "; cin >> player[1];
	bool winer = false;
	int row, column, count1 = 0, count2 = 0;
	char arr[4][4]{ (' ',' ',' ',' '),(' ',' ',' ',' '),(' ',' ',' ',' '),(' ',' ',' ',' ') },
		xo, checkar1 = 'q', checkar2 = 'q', playAgain;
	for (int i = 2; i < 18; i++)
	{
		system("CLS");
		cout << "player 1 name (X): " << player[0] << endl << "player 2 name (O): " << player[1] << endl;
		for (int a = 0; a < 4; a++)
		{
			for (int b = 0; b < 4; b++)
			{
				if (checkar1 == arr[a][b] && arr[a][b] != '\0' && arr[a][b] != ' ') count1++;
				if (checkar2 == arr[b][a] && arr[b][a] != '\0' && arr[b][a] != ' ') count2++;
				checkar1 = arr[a][b]; checkar2 = arr[b][a];
			}
			cout << endl;
			if (i % 2) winner = player[0];
			else winner = player[1];
			if (count1 == 3 || count2 == 3 ||
				(arr[0][0] == arr[1][1] && arr[2][2] == arr[3][3] && arr[0][0] == arr[3][3] && arr[0][0] != '\0') ||
				(arr[0][3] == arr[1][2] && arr[2][1] == arr[3][0] && arr[3][0] == arr[0][3] && arr[0][3] != '\0'))
				winer = true;
			count1 = count2 = 0; checkar1 = checkar2 = 'q';
			for (int b = 0; b < 4; b++)
			{
				if (arr[a][b] == '\0') cout << ' ';
				cout << arr[a][b];
				if (b == 0 || b == 1 || b == 2) cout << " | ";
			}
			if (a == 0 || a == 1 || a == 2) cout << endl << "-------------";
		}cout << endl;
		if (winer) break;
		do {
			cout << player[i % 2] << " tern" << endl;
			cout << "enter row num from 1 to 4: ";
			cin >> inputCheck;
			row = inputChecker(inputCheck);
			cout << endl << "enter column num from 1 to 4: ";
			cin >> inputCheck;
			column = inputChecker(inputCheck);
			if (arr[row][column] == 'x' || arr[row][column] == 'o') cout << endl << "filled slot! -  ";
		} while (arr[row][column] == 'x' || arr[row][column] == 'o');
		if (i % 2) xo = 'o';
		else xo = 'x';
		arr[row][column] = xo;
	}
	if (winer) cout << endl << "the winner is " << winner << endl << endl << "write 1 for new game or 2 for quit: ";
	else cout << endl << "the two players tied!" << endl << endl << "write 1 for new game or 2 for quit: ";
	cin >> playAgain;
	if (playAgain == '1') goto label;
	else if (playAgain == '2') return 0;
}