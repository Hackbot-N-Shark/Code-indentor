#include "CppFormatting.h"

// Constructor to set the indent size and initialize indent level
CppFormatter::CppFormatter(int size) : CodeProcessor(size) {
    indentLevel = 0;
}

// Helper method to generate spaces based on the current indent level
string CppFormatter::generateSpaces(int level) {
    string spaces = "";
    for (int i = 0; i < level * indentSize; i++) {
        spaces += " ";
    }
    return spaces;
}

// Method to format the raw code
void CppFormatter::format() {

    formattedData = ""; 
    bool isNewLine = true;
    indentLevel = 0;
    for (char c : rawData) {
        if (isNewLine && (c == ' ' || c == '\t' || c == '\n')) continue;
        if (c == '{') {
            if (!isNewLine) formattedData += "\n";
            formattedData += generateSpaces(indentLevel) + "{\n";
            indentLevel++;
            isNewLine = true;
        }
        else if (c == '}') {
            indentLevel--;
            if (indentLevel < 0) indentLevel = 0;
            if (!isNewLine) formattedData += "\n";
            formattedData += generateSpaces(indentLevel) + "}\n";
            isNewLine = true;
        }
        else if (c == ';') {
            formattedData += c;
            formattedData += "\n";
            isNewLine = true;
        }
        else {
            if (isNewLine) {
                formattedData += generateSpaces(indentLevel);
                isNewLine = false;
            }
            formattedData += c;
        }
    }
}