#pragma once

#include <string>

using namespace std;

class CodeProcessor {

    protected:

        int indentSize;
        string rawData;
        string formattedData;

    public:

        CodeProcessor(int size = 4);

        void setRawData(string data);

        string getFormattedData();

        virtual void format() = 0;
        
};