#include "FrequencyDict.h"

int main() {
	FrequencyDict frequencyDict;
	frequencyDict.MakeDict("text.txt");
	// frequencyDict.Load("dict.txt");
	frequencyDict.ShowWordsInfo();
	std::cout << '\n';
	std::cout << "The most frequent word: ";
	frequencyDict.ShowFrequentWord();
	frequencyDict.Save("dict.txt");
	return 0;
}