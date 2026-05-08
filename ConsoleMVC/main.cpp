#include "Model/StudentRepository.h"
#include "View/StudentView.h"
#include "Controller/StudentController.h"

int main() {
    Model::StudentRepository      repo;
    View::StudentView             view;
    Controller::StudentController ctrl(repo, view);

    // TODO

    return 0;
}
