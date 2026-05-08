#pragma once
#include "Student.h"
#include <vector>

namespace Model {
    class StudentRepository {
    public:
        void                 Add(const Student& s);
        std::vector<Student> GetAll() const;
    private:
        std::vector<Student> students_;
    };
}
