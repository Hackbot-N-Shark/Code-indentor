#include <iostream>
#include <iomanip> 

#include "FileManaging.h"
#include "CodeProcessing.h"
#include "CppFormatting.h"

int main() {
    cout << setfill('=') << setw(50) << "=" << endl;
    cout << setfill(' ') << setw(35) << right << "BASIC CODE FORMATTER" << endl;
    cout << setfill('=') << setw(50) << "=" << endl << endl;

    string inFile = "Sample2.txt";
    cout << left << setw(30) << setfill(' ') << "Enter File Name: ";
    cin >> inFile;
    string outFile = "formatted.txt";

    FileManager fileManager(inFile, outFile);
    
    cout << left << setw(30) << setfill(' ') << "Reading raw file..." ;
    string rawCode = fileManager.readCode();
    
    if (rawCode.empty()) {
        cout << "!!!FAILED!!!" << endl;
        return 1; 
    }
    cout << "DONE!" << endl;

    CodeProcessor* formatter = new CppFormatter(4); 
    
    cout << left << setw(30) << setfill(' ') << "Formatting code...";
    formatter->setRawData(rawCode);

    formatter->format(); 
    cout << "DONE!" << endl;

    cout << left << setw(30) << setfill(' ') << "Writing to output file...";
    fileManager.writeCode(formatter->getFormattedData());
    cout << "DONE!" << endl << endl;

    cout << setfill('-') << setw(50) << "-" << endl;
    cout << setfill(' ') << "Success! Check your folder for '" << outFile << "'." << endl;

    delete formatter; 

    return 0;
}