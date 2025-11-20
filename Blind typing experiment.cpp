#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <vector>
using namespace std;

int ccc(string sentence_type, string user_sentence, int sentence_len);
float accuracy(int correct, int total);
void results(string user_sentence, int correct, int total, float accuracy, float time);
void debug_info(const float* time_point, const float* accuracy_point);
void start_typing_test(string tarsentence);

int main()
{
	srand(time(0));
	int randnum = rand() % 7;
	vector<string> sentence = { "The quick brown fox jumps over the lazy dog.", "The lone dire wolf attacked the resting bunny.",
		"The powerful lion ambushed the weak gazelle.", "The wise owl attacked the foolish falcon.", "The cunning hyena swarmed the small lions pride.",
	    "The hornets and wasps a war that dates back eons.", "The fast cheetah met the powerful tiger."};
	string tarsentence = sentence[randnum];
	char yy, nn;
	do {
		start_typing_test(tarsentence);
		cout << "Do you want to try again? (yes = y, no = n) ";
		cin >> yy;
		if (yy == 'Y' || yy == 'y')
		{
			cout << "Do you want a new sentence: ";
			cin >> nn;
			if (nn == 'Y' || nn == 'y')
			{
				randnum = rand() % 7;
			}
		}
	} while (yy == 'Y' || yy == 'y');
}

int ccc(string sentence_type, string user_sentence, int sentence_len)
{
	int count = 0, score = 0;
	while (count < sentence_len)
	{
		if (sentence_type[count] == user_sentence[count])
		{
			score++;
		}
		count++;
	}
	return score;
}
float accuracy(int correct, int total)
{
	float accuracy;
	if (total == 0)
	{
		return 0;
	}
	else
	{
		accuracy = (correct * 100.0 / total);
		return accuracy;
	}
}
void results(string user_sentence, int correct, int total, float accuracy, float time)
{
	cout << "Your sentence was:" << endl;
	cout << "The typed sentence was: " << user_sentence << endl;
	cout << endl;
	cout << "Total characters: " << total << endl;
	cout << "Correct characters: " << correct << endl;
	cout << "Accuracy: " << accuracy << endl;
	cout << "Time taken: " << time << endl;
	cout << "Typing speed: " << correct / time << endl;
	if (accuracy == 100)
	{
		cout << "Perfect Copy" << endl;
	}
	else if (accuracy > 96)
	{
		cout << "Single Typo" << endl;
	}
}
void debug_info(const float* time_point, const float* accuracy_point)
{
	char yy;
	cout << "Do you want to see the debug info(yes = y, no = n): ";
	cin >> yy;
	if (yy == 'Y' || yy == 'y')
	{
		cout << time_point << endl;
		cout << accuracy_point << endl;
	}
}
void start_typing_test(string tarsentence)
{
	time_t currentime;
	time_t endtime;
	string ussentence;
	string clear;
	int length = 0, score;
	float voaccuracy, timer;

	cout << "Type the following sentence as quickly as possible. Press enter when ready" << endl;
	cout << tarsentence << endl;

	getline(cin, clear);

	cout << "Start typing: " << endl;
	time(&currentime);
	getline(cin, ussentence);
	time(&endtime);

	timer = endtime - currentime;

	while (tarsentence[length] != '\0')
	{
		length++;
	}
	score = ccc(tarsentence, ussentence, length);
	voaccuracy = accuracy(score, length);
	results(ussentence, score, length, voaccuracy, timer);
	float* point_timer = &timer;
	float* point_accuracy = &voaccuracy;
	debug_info(&timer, &voaccuracy);
}