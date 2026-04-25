#include "FileManaging.h"

// Constructor to set the file names
FileManager::FileManager(string in, string out) {
        inputFileName = in;
        outputFileName = out;
}

// Method to read the raw code
string FileManager::readCode() {

        ifstream inFile(inputFileName);
        
        if (!inFile.is_open()) {
            cout << "Error: Could not open input file." << endl;
            return ""; 
        }

        stringstream buffer;
        buffer << inFile.rdbuf(); 
        inFile.close();
        
        return buffer.str(); 

}

// Method to write the formatted code
void FileManager::writeCode(string formattedData) {
    ofstream outFile(outputFileName);
    
    if (!outFile.is_open()) {
        cout << "Error: Could not create output file." << endl;
        return;
    }
    outFile << formattedData;
    
    outFile.close();
}
