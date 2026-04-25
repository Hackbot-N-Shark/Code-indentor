#pragma once

#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

class FileManager {

    private:

        string inputFileName;
        string outputFileName;

    public:

        FileManager(string in, string out);

        string readCode();

        void writeCode(string formattedData);

};