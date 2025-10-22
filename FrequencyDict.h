#pragma once

#include <iostream>
#include <string>
#include <map>
#include <fstream>
#include <vector>

class FrequencyDict {
	std::map<std::string, int> words;
public:
	FrequencyDict();
	void Save(std::string fileName);
	void Load(std::string fileName);
	void MakeDict(std::string fileName);
	void ShowWordsInfo();
	void ShowFrequentWord();
private:
	std::vector<std::string> split(const std::string& str, char delimiter) {
		std::vector<std::string> result;
		std::string temp;

		for (char ch : str) {
			if (ch == delimiter) {
				result.push_back(temp);
				temp.clear();
			}
			else {
				temp += ch;
			}
		}
		result.push_back(temp);
		return result;
	}
};