#include "class.h"

member::member()
{
    this->name = "";
    this->ID = 0;
    this->access_to_lab = false;
}

member::member(std::string name, int ID, bool access_to_lab)
{
    this->name = name;
    this->ID = ID;
    this->access_to_lab = access_to_lab;
}

std::string member::get_name() const
{
    return this->name;
}

void member::set_name(std::string new_name)
{
    this->name = new_name;
}

int member::set_access(bool access)
{
    this->access_to_lab = access;

    return 1;
}

bool member::get_access()
{
    return this->access_to_lab;
}

int member::set_project(std::string project_name)
{
    this->project_included.push_back(project_name);
    return 1;
}

std::vector<std::string> member::get_project()
{
    if(!this->has_projects())
    {
        std::cout << "this member has not been included in any project" << '\n';

    }

    return this->project_included;
}

bool member::has_projects() const
{
    return !this->project_included.empty();
}

