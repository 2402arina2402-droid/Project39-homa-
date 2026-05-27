#pragma once
#include <iostream>
#include <string>
#include <map>
#include <fstream>
using namespace std;


class Dictionary {
private:
	map<string, int> words;
public:
	void ReadText();;
	void ShowInfo();
	void PopularWord();
	void SaveResult();
};