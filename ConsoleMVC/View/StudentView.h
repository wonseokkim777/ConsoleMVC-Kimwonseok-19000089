#pragma once
#include "../Model/Student.h"
#include <vector>
#include <string>

namespace View {
    class StudentView {
    public:
        void        ShowList(const std::vector<Model::Student>& list) const;
        void        ShowMessage(const std::string& msg) const;
        std::string InputName() const;
        int         InputScore() const;
    };
}
