#include "CodeProcessing.h"

// Constructor to set the indent size and initialize strings
CodeProcessor::CodeProcessor(int size) : indentSize(size), 
                                         rawData(""),
                                         formattedData("") {}


// Method to set the raw data
void CodeProcessor::setRawData(string data) {
    rawData = data;
}

// Method to get the formatted data
string CodeProcessor::getFormattedData() {
    return formattedData;
}