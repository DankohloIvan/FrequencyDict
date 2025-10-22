#include "FrequencyDict.h"

FrequencyDict::FrequencyDict()
{
	
}

void FrequencyDict::Save(std::string fileName)
{
	std::ofstream out(fileName);
	for (const auto& pair : words) {
		out << pair.first << " " << pair.second << "\n";
	}
}

void FrequencyDict::Load(std::string fileName)
{
	std::ifstream in(fileName);
	std::string line;

	while (std::getline(in, line)) {
		std::vector<std::string> pair = split(line, ' ');
		words[pair[0]] = std::stoi(pair[1]);
	}
}

void FrequencyDict::MakeDict(std::string fileName)
{
	std::ifstream in(fileName);
	std::string line;

	while (std::getline(in, line)) {
		std::vector<std::string> text = split(line, ' ');
		for (std::string word : text) {
			words[word]++;
		}
	}
}

void FrequencyDict::ShowWordsInfo()
{
	for (const auto& pair : words) {
		std::cout << pair.first << " -> " << pair.second << "\n";
	}
}

void FrequencyDict::ShowFrequentWord()
{
	int max = 1;
	std::string frequentWord = "";
	for (const auto& pair : words) {
		if (max < pair.second) {
			++max;
			frequentWord = pair.first;
		}
	}
	std::cout << frequentWord << '\n';
}
