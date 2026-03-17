#include <iostream>
#include <ctime>
#include<cmath>
using namespace std;

int main() {

cout << "Hello world! this is my first program it is made with Tmux and Lazyvim as a IDE!" << endl;
cout << "Number Guessing Game!" << endl;

int userNumber = 0;
int randomNumber = 0;
int distance = 0;

cout << "please choose a random number between 1 to 100: ";
cin >> userNumber;

//seeding the random number & generating it
srand(time(0));
randomNumber = 1 + rand() % 100 - 1 + 1;

while (userNumber != randomNumber) 
{
    distance = abs(userNumber - randomNumber);

    if (distance >= 50 && distance <= 99)
    {
      cout << "Freezing cold!" << endl;
    }
    else if (distance >= 30 && distance <= 49)
    {
      cout << "Cold!" << endl;
    }
    else if (distance >= 15 && distance <= 29)
    {
      cout << "Warm!" << endl;
    }
    else if (distance >= 6 && distance <= 14)
    {
      cout << "Hot!" << endl;
    }
    else if (distance >= 1 && distance <= 5)
    {
      cout << "On fire!" << endl;
    }

    cout << endl << "Try again: ";
    cin >> userNumber;
}

cout << endl << "Congratulations! " << randomNumber << " was the correct number!" << endl;

return 0;
}
