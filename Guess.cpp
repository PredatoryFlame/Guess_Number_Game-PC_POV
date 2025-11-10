#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;



int main()
{
	int max = 100;
	int min = 1;
	int tries = 0;
	int guess;
	cout << "Hi\n";
	cout << "Write secret number: ";
	
	cin >> guess;

	int secretNumber;
	char holder;

	cout << "Bigger - b, Smaller - s.";

	do
	{
		srand(static_cast<unsigned int>(time(0)));
	    secretNumber = rand() % (max - min + 1) + min;
	    
		
		if (guess == secretNumber)
		{
			break;
		}
		++tries;

		cout << "\nMy number: " << secretNumber << "!\n";
		
		cin >> holder;

		if (holder == 'b')
		{
			min =  secretNumber + 1;
		}
		else if (holder == 's')
		{
			max = secretNumber - 1;
		}


	} while (secretNumber != guess);
	cout << "It's " << guess << "! I won in " << tries << " tries!1!!";
	return 0;
}

