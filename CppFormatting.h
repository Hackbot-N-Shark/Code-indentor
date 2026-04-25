#pragma once

#include "CodeProcessing.h"

class CppFormatter : public CodeProcessor {

    private:

        int indentLevel;

        string generateSpaces(int level);

    public:

        CppFormatter(int size = 4);

        void format() override;
        
};