#include "Dictionary.h"

void Dictionary::ReadText() {
	ifstream fin("text.txt");
	string word;
	while (fin >> word) {
		words[word]++;
	}
	fin.close();
}

void Dictionary::ShowInfo() {
	map<string, int>::iterator it;
	for (it = words.begin(); it != words.end(); it++) {
		cout << it->first << " - " << it->second << endl;
	}
}

void Dictionary::PopularWord() {
	map<string, int>::iterator it;

	string maxWord;
	int maxCount = 0;

	for (it = words.begin(); it != words.end(); it++) {
		if (it->second > maxCount) {
			maxCount = it->second;
			maxWord = it->first;
		}
	}

	cout << "Most popular word: " << maxWord << endl;
	cout << "Count: " << maxCount << endl;
}

void Dictionary::SaveResult() {
	ofstream fout("result.txt");
	map<string, int>::iterator it;

	for (it = words.begin();it != words.end();it++) {
		fout << it->first << " - " << it->second << endl;
	}

	fout.close();
}