#include <iostream>
#include <random>
#include <limits>
#include <iomanip>
#include <thread>
#include <chrono>

int numero = 0;
float x = 0;
float y = 0;

unsigned long long simulateJackpot(std::mt19937 &gen, std::uniform_int_distribution<int> &dist, bool animate) {
    int prev1 = -1, prev2 = -1;
    unsigned long long rolls = 0;

    while (true) {
        int num = dist(gen);
        ++rolls;

        // Show animation only if enabled and rolls < 5000
        if (animate && rolls < 50000) {
            if (rolls % 10 == 0) { // Print every 10th number for speed
                std::cout << num << " ";
                std::cout.flush();
                std::this_thread::sleep_for(std::chrono::milliseconds(1)); // much faster
            }
        }

        if (num == prev1 && prev1 == prev2) {
            return rolls; // Jackpot hit
        }

        prev2 = prev1;
        prev1 = num;
    }
}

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
        std::cout << "Your sum is equal to:" << x + y << "\n";
}

void degradetion() {
        std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << "Your degradetion is equal to: " << x - y << "\n";
}
void multiplication() {
            std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << "Your multiplication is equal to: " << x * y << "\n";
}
void devision() {
            std::cout << "Give the amount of first letter: ";
    std::cin >> x;
    std::cout << "Give the amount of second letter: ";
        std::cin >> y;
        std::cout << "Your devision is equal to: " << x / y << "\n";
}
void lucky8() {
std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    const int trials = 20000; // For probability estimation

    char choice;
    do {
        std::cout << "\nRolling until jackpot...\n";
        unsigned long long rolls = simulateJackpot(gen, dist, true);

        std::cout << "\nYou just hit a jackpot after " << rolls << " rolls!\n";

        // Luck score
        double luckScore = 100000.0 / rolls;
        std::cout << "Your luck score: " << std::fixed << std::setprecision(2) << luckScore << "\n";

        // Probability estimation
        unsigned long long totalRolls = 0;
        for (int i = 0; i < trials; ++i) {
            totalRolls += simulateJackpot(gen, dist, false);
        }
        double avgRolls = static_cast<double>(totalRolls) / trials;
        double jackpotChance = 1.0 / avgRolls;

        std::cout << "Average rolls to hit jackpot (simulated): " << avgRolls << "\n";
        std::cout << "Estimated chance of jackpot per roll: " << jackpotChance * 100 << "%\n";

        std::cout << "\nDo you want to roll again? (y/n): ";
        std::cin >> choice;

    } while (!(choice == 'n' || choice == 'N'));

    std::cout << "Thanks for playing! (Press 9 for info)" << "\n";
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
