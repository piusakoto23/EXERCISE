#include  <iostream>
#include  <cstdlib>
#include <ctime>

int main() {
//seed the random number generator
std::srand(static_cast<unsigned int>(std::time(0)));

// Generate a secret numbe=std::rand() % + 1 and 100
int secretNumber=std::rand() % 100 +1;
int playerGuess= 0;

std::cout << "welcome to the Number Guessing Game!" << std::endl;
std::cout <<"I' thinking of a number 1 and 100." << std::endl;

//Loop until the player guesses the correct number
while (playerGuess != secretNumber) {
std::cout << "Enter your guess: ";
std::cin >> playerGuess;

if(playerGuess > secretNumber) {
    std::cout <<"Too High!" << std::endl;
} else if (playerGuess < secretNumber) {
    std::cout<< " too low!" << std::endl;
}
else{
    std::cout<< "congratulation! you guessed the secret number." << std::endl;
}
 return 0;
}
}
