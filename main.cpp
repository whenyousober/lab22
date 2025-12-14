#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <sstream>

using namespace std;

int main() {
    srand(time(NULL));

    const int FILE_COUNT = 3;
    const int NUM_COUNT = 10;

    for (int i = 1; i <= FILE_COUNT; ++i) {
        stringstream ss;
        ss << "file" << i << ".txt";
        string fileName = ss.str();

        ofstream outFile(fileName.c_str());
        if (!outFile) {
            cout << "Oshibka otkririya file " << fileName << endl;
            return 1;
        }

        for (int j = 0; j < NUM_COUNT; ++j) {
            int num = rand() % 10 + 1;
            outFile << num;
            if (j < NUM_COUNT - 1)
                outFile << " ";
        }

        outFile.close();
    }

    cout << "faily uspehno sozdani." << endl;
    return 0;
}

