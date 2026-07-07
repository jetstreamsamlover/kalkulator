#include <iostream>
#include <random>
#include <limits>

int numero = 0;
float x = 0;
float y = 0;

void info() {

std::cout << "Press any of these to do math!" << "\n";
std::cout << "Basic addition: Press 1" << "\n";
std::cout << "Basic degredation: Press 2" << "\n";
std::cout << "Multiplication: Press 3" << "\n";
std::cout << "Devishion: Press 4" << "\n";



std::cout << "The lucky 8!" << "\n";
std::cout << "Stop this madness! (Press 0)" << "\n";
std::cout << "If you want to see this gain press 9" << "\n";
}

void sayNumero() {
    std::cin >> numero;
    if (numero == 9){
        info();
    }
}

void sum() {
        std::cout << "Give the amount of first letter: ";
        std::cin >> x;
std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << x + y << "\n";
}

void degradetion() {
        std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << x - y << "\n";
}
void multiplication() {
            std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << x * y << "\n";
}
void devision() {
            std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << x / y << "\n";
}
void lucky8() {
std::random_device rd;
    std::mt19937 gen(rd()); // Mersenne Twister engine
    std::uniform_int_distribution<int> dist(1, 100); // Numbers between 1 and 100

    int prev1 = -1, prev2 = -1; // Track last two numbers
    bool jackpot = false;
    unsigned long long rolls = 0; // Count how many rolls it took

    std::cout << "Rolling until jackpot...\n";

    while (!jackpot) {
        int num = dist(gen);
        ++rolls;
        std::cout << num << " ";

        // Check if last 3 numbers are the same
        if (num == prev1 && prev1 == prev2) {
            std::cout << "\nI just hit a jackpot after " << rolls << " rolls!\n";
            jackpot = true;
        }

        // Shift history
        prev2 = prev1;
        prev1 = num;
    }
}




int main() {
info();
do {    sayNumero();



    switch(numero){

    case 1:
    
sum();
break;

case 2:
degradetion();
break;

        case 3:
multiplication();
break;
        case 4:
devision();
break;











case 8:
lucky8();

    }


}while (!(numero == 0));

}