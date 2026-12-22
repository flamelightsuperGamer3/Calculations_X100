//A simpler version of Calculations x100 from Brain Age.
//Feel free to use this software however you like. Credit is appreciated, but not required.

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

bool isFull() {return !std::cin.eof() && std::cin.peek() != '\n';}
void clearAll() {std::cin.clear();
std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int frando() {
return (std::rand() % 10); //originally set to twenty
}

int srando(int first) {
int set = 20-first;
return (std::rand() % set);
}

int main() {

int a,b,c,d,e;
int amount{};
int answer {};
bool test {};

std::srand(std::time({}));
d = frando(); e = frando(); // originally set to e = srando(d);

for (int i = 0; i < 100; i++) {

a = d; b = e; // c = a+b;
if (test) c = a+b; else c = a-b;
d = frando(); e = frando(); //same as line nineteen

if (test) std::cout << a << " + " << b << " = " << '\n';
else std::cout << a << " - " << b << " = " << '\n';

test = (std::rand() % 2);

if (test && i < 99) std::cout << "Next problem: " << d << " + " << e << '\n';
else if (i < 99) std::cout << "Next problem: " << d << " - " << e << '\n';

std::cin >> answer;
if(isFull()) {std::cout << "integers only\n\n"; clearAll(); continue;}

if (answer == c) {std::cout << "yep\n\n"; ++amount; }
else std::cout << "nope\n\n";

}
std::cout << "complete\n";
std::cout << amount << " out of 100 correct\n";

}
