#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
class RPSGame
{
private:
 char choices[3] = {'r', 'p', 's'}; // Encapsulation: data members are private
 int winning_score , user_score, computer_score;
public:
RPSGame() { // Constructor: initialises variables
 user_score = 0;
 computer_score = 0;
 srand(time(0)); // Random seed inside constructor
 }
 void setWinningScore() {
 cout << "Enter the points required to win the game: ";
 cin >> winning_score;
 }
 void showInstructions() {
 cout << "\nWelcome to Rock, Paper, Scissors!\n";
 cout << "Enter 'r' for Rock, 'p' for Paper, 's' for Scissors\n";
 }
 char getComputerChoice() {
 return choices[rand() % 3];
 }
  
 void playRound() {
 char user_choice;
 cout << "\nEnter your choice: ";
 cin >> user_choice;
 if (user_choice >= 'A' && user_choice <= 'Z') {
 user_choice += 'a' - 'A';
 }
 if (user_choice != 'r' && user_choice != 'p' && user_choice != 's') {
 cout << "Invalid input! Please enter 'r', 'p', or 's'.\n";
 return;
 }
char computer_choice = getComputerChoice();
 cout << "Computer chose: ";
 if (computer_choice == 'r') cout << "Rock\n";
 if (computer_choice == 'p') cout << "Paper\n";
 if (computer_choice == 's') cout << "Scissors\n";
 if (user_choice == computer_choice) {
 cout << "It's a tie!\n";
 }
else if ((user_choice == 'r' && computer_choice == 's') || (user_choice == 's' 
&& computer_choice == 'p') || (user_choice == 'p' && computer_choice == 'r')) 
{
 cout << "You win this round! \n";
 user_score++;
 } else {
 cout << "Computer wins this round! \n";
 computer_score++;
 }
cout << "Score -:You: " << user_score << endl<< "Computer:" << 
computer_score << endl;
cout<< “--------------------” <<endl;
 }

 bool gameOver() {
 return (user_score >= winning_score || computer_score >= winning_score);
 }
 void displayFinalResult() {
 if (user_score == winning_score) {
 cout << "\n Congratulations! You won the game!\n";
 } else {
 cout << "\n Computer won the game! Better luck next time!\n";
 }
 cout << "\nGame Over! Thanks for playing. \n";
 }
};

int main() {
 RPSGame game; // OOP object
 game.setWinningScore(); // Calling member function
 game.showInstructions(); // Calling member function
 while (!game.gameOver()) {
 game.playRound(); 
 }
game.displayFinalResult(); // Final output
return 0;
}
