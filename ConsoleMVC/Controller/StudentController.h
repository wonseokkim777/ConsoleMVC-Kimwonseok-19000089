#pragma once
#include "../Model/StudentRepository.h"
#include "../View/StudentView.h"

namespace Controller {
    class StudentController {
    public:
        StudentController(Model::StudentRepository& repo, View::StudentView& view);
        void AddStudent();
        void ListStudents();
    private:
        Model::StudentRepository& repo_;
        View::StudentView&         view_;
    };
}
